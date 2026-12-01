#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DGGHKGEHCKD.h"

class KOHKHEAOBGF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EHBAALEBHGM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1903BAA0)
#define EHBAALEBHGM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1903BD80)
#define EHBAALEBHGM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1903BF40)
#define EHBAALEBHGM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1903BD30)
#define EHBAALEBHGM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1903BCB0)
#define EHBAALEBHGM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1903BA60)
#define EHBAALEBHGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1903BA10)

inline static constexpr unsigned int EHBAALEBHGM_TypeDefinitionIndex = 13879;

class EHBAALEBHGM
{
public:
	::Il2CppArray<::KOHKHEAOBGF*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::DGGHKGEHCKD KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHBAALEBHGM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHBAALEBHGM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EHBAALEBHGM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHBAALEBHGM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHBAALEBHGM_HLAKNAIHFME_OFFSET))(this);
	}

	::KOHKHEAOBGF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KOHKHEAOBGF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EHBAALEBHGM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KOHKHEAOBGF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KOHKHEAOBGF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHBAALEBHGM_HEOCKCBIPIM_OFFSET))(this);
	}
};
