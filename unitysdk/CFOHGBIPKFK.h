#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NMLOMGNDEGP;
namespace MoleMole { class UIHollowCardOptionsDialogContext; }
namespace System { template <typename T> class Action_1; }

#define CFOHGBIPKFK_BEELJACPKFA_OFFSET UNITYSDK_OFFSET(0x1B5964A0)
#define CFOHGBIPKFK_DHGDHGECDPC_OFFSET UNITYSDK_OFFSET(0x1B596750)
#define CFOHGBIPKFK_EBOCCGMIDHB_OFFSET UNITYSDK_OFFSET(0x1B5967D0)
#define CFOHGBIPKFK_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x1B5965B0)
#define CFOHGBIPKFK_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x1B596370)
#define CFOHGBIPKFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1B596360)

inline static constexpr unsigned int CFOHGBIPKFK_TypeDefinitionIndex = 39458;

class CFOHGBIPKFK : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* IGIIGGPIPCK; // 0x10
	::MoleMole::UIHollowCardOptionsDialogContext* DENJOMLAFIA; // 0x18
	::System::UInt32 EIADGMECIFJ; // 0x20

	::System::Void _ctor(::System::UInt32 CJDHHKACOIJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CFOHGBIPKFK__CTOR_OFFSET))(this, CJDHHKACOIJ);
	}

	::System::Boolean NEEPDNJDOEE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFOHGBIPKFK_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Int32 BEELJACPKFA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFOHGBIPKFK_BEELJACPKFA_OFFSET))(this);
	}

	::System::Void MIGGKCKPLPP(::MoleMole::UIHollowCardOptionsDialogContext* JFOCNGJBBPF, ::System::Action_1<::System::Boolean>* JPHOHPOBAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIHollowCardOptionsDialogContext*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + CFOHGBIPKFK_MIGGKCKPLPP_OFFSET))(this, JFOCNGJBBPF, JPHOHPOBAHE);
	}

	::System::Void DHGDHGECDPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFOHGBIPKFK_DHGDHGECDPC_OFFSET))(this);
	}

	::System::Void EBOCCGMIDHB(::NMLOMGNDEGP* CHNANDADBMJ)
	{
		return ((::System::Void(*)(::PVOID, ::NMLOMGNDEGP*))((::PBYTE)hIl2Cpp + CFOHGBIPKFK_EBOCCGMIDHB_OFFSET))(this, CHNANDADBMJ);
	}
};
