#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKMMOPABEKL.h"

class PAFKJBNLKDI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FIIBFOIHPPC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15892F60)
#define FIIBFOIHPPC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15893120)
#define FIIBFOIHPPC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15893110)
#define FIIBFOIHPPC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15892F20)
#define FIIBFOIHPPC__CTOR_OFFSET UNITYSDK_OFFSET(0x15893170)

inline static constexpr unsigned int FIIBFOIHPPC_TypeDefinitionIndex = 17372;

class FIIBFOIHPPC
{
public:
	::BKMMOPABEKL KCEHKENCMFF; // 0x20
	::Il2CppArray<::PAFKJBNLKDI*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIBFOIHPPC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIBFOIHPPC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FIIBFOIHPPC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIBFOIHPPC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIBFOIHPPC_HLAKNAIHFME_OFFSET))(this);
	}
};
