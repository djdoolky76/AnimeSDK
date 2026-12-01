#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKBDOENNKAN.h"
#include "unitysdk/System/ValueTuple_2.h"

class CBKAGDNGELG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CEPFGLBMEBL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174DEAD0)
#define CEPFGLBMEBL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x174DF170)
#define CEPFGLBMEBL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x174DF480)
#define CEPFGLBMEBL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174DED30)
#define CEPFGLBMEBL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174DECB0)
#define CEPFGLBMEBL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174DED80)
#define CEPFGLBMEBL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174DEA90)
#define CEPFGLBMEBL__CTOR_OFFSET UNITYSDK_OFFSET(0x174DEA40)

inline static constexpr unsigned int CEPFGLBMEBL_TypeDefinitionIndex = 9734;

class CEPFGLBMEBL
{
public:
	::Il2CppArray<::CBKAGDNGELG*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x28
	::JKBDOENNKAN KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEPFGLBMEBL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEPFGLBMEBL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CEPFGLBMEBL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEPFGLBMEBL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEPFGLBMEBL_HLAKNAIHFME_OFFSET))(this);
	}

	::CBKAGDNGELG* KEPAGLBPLBM(::System::Int32 HBNEJNMAJCH, ::System::Int32 CJFLKJBAPMD)
	{
		return ((::CBKAGDNGELG*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CEPFGLBMEBL_KEPAGLBPLBM_OFFSET))(this, HBNEJNMAJCH, CJFLKJBAPMD);
	}

	::CBKAGDNGELG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CBKAGDNGELG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CEPFGLBMEBL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CBKAGDNGELG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CBKAGDNGELG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEPFGLBMEBL_HEOCKCBIPIM_OFFSET))(this);
	}
};
