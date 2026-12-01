#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FODDIHPHCOK.h"

class JKFHLCIJKIA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DIAINLHILMI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17981B90)
#define DIAINLHILMI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17981D50)
#define DIAINLHILMI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17981D40)
#define DIAINLHILMI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17981B50)
#define DIAINLHILMI__CTOR_OFFSET UNITYSDK_OFFSET(0x17981DA0)

inline static constexpr unsigned int DIAINLHILMI_TypeDefinitionIndex = 15394;

class DIAINLHILMI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::JKFHLCIJKIA*>* LHGKCHCNPEH; // 0x28
	::FODDIHPHCOK KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIAINLHILMI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIAINLHILMI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DIAINLHILMI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIAINLHILMI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIAINLHILMI_HLAKNAIHFME_OFFSET))(this);
	}
};
