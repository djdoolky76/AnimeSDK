#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNEHCJMOMEP.h"

class LBCEMBMECON;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IBPEJNKGAGH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x176FBD40)
#define IBPEJNKGAGH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x176FC070)
#define IBPEJNKGAGH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x176FC230)
#define IBPEJNKGAGH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x176FBFD0)
#define IBPEJNKGAGH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x176FBF50)
#define IBPEJNKGAGH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x176FBD00)
#define IBPEJNKGAGH__CTOR_OFFSET UNITYSDK_OFFSET(0x176FC020)

inline static constexpr unsigned int IBPEJNKGAGH_TypeDefinitionIndex = 14347;

class IBPEJNKGAGH
{
public:
	::Il2CppArray<::LBCEMBMECON*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::MNEHCJMOMEP KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPEJNKGAGH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPEJNKGAGH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IBPEJNKGAGH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPEJNKGAGH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPEJNKGAGH_HLAKNAIHFME_OFFSET))(this);
	}

	::LBCEMBMECON* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LBCEMBMECON*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBPEJNKGAGH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LBCEMBMECON*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LBCEMBMECON*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPEJNKGAGH_HEOCKCBIPIM_OFFSET))(this);
	}
};
