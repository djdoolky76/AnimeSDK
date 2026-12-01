#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOCNEOJEOLA.h"

class LDFKOHGIAAB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IAMHOLMKKMP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x176FA1D0)
#define IAMHOLMKKMP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x176FA460)
#define IAMHOLMKKMP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x176FA3E0)
#define IAMHOLMKKMP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x176FA190)
#define IAMHOLMKKMP__CTOR_OFFSET UNITYSDK_OFFSET(0x176FA4B0)

inline static constexpr unsigned int IAMHOLMKKMP_TypeDefinitionIndex = 9941;

class IAMHOLMKKMP
{
public:
	::HOCNEOJEOLA KCEHKENCMFF; // 0x20
	::Il2CppArray<::LDFKOHGIAAB*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAMHOLMKKMP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAMHOLMKKMP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IAMHOLMKKMP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAMHOLMKKMP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAMHOLMKKMP_HLAKNAIHFME_OFFSET))(this);
	}
};
