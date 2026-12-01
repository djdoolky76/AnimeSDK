#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEKMNNKDKKO.h"

class HHMPBELIPLG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DALMNDHPHPI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174E5BA0)
#define DALMNDHPHPI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174E5D60)
#define DALMNDHPHPI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174E5D50)
#define DALMNDHPHPI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174E5B60)
#define DALMNDHPHPI__CTOR_OFFSET UNITYSDK_OFFSET(0x174E5DB0)

inline static constexpr unsigned int DALMNDHPHPI_TypeDefinitionIndex = 10543;

class DALMNDHPHPI
{
public:
	::HEKMNNKDKKO KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::HHMPBELIPLG*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DALMNDHPHPI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DALMNDHPHPI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DALMNDHPHPI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DALMNDHPHPI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DALMNDHPHPI_HLAKNAIHFME_OFFSET))(this);
	}
};
