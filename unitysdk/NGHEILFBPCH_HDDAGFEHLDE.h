#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HBHMNJDKPLM;
class IBPFCIAIPLH;
namespace MoleMole { class UIGeneralAvatarGesturePurchaseWidgetController_Context; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }

#define NGHEILFBPCH_HDDAGFEHLDE_IPMNLIHCBCC_OFFSET UNITYSDK_OFFSET(0x137CF7B0)
#define NGHEILFBPCH_HDDAGFEHLDE_KOBPIOODBMC_OFFSET UNITYSDK_OFFSET(0x137CF830)
#define NGHEILFBPCH_HDDAGFEHLDE__CTOR_OFFSET UNITYSDK_OFFSET(0x137CF7A0)

inline static constexpr unsigned int NGHEILFBPCH_HDDAGFEHLDE_TypeDefinitionIndex = 47765;

class NGHEILFBPCH_HDDAGFEHLDE : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* JFFJJODCPNH; // 0x10
	::System::Action_1<::HBHMNJDKPLM*>* IOJPNFPEDKF; // 0x18
	::System::Func_2<::HBHMNJDKPLM*, ::System::Boolean>* BMBGODIHBHD; // 0x20
	::IBPFCIAIPLH* JEOIGPGEHPG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_HDDAGFEHLDE__CTOR_OFFSET))(this);
	}

	::System::Void IPMNLIHCBCC(::MoleMole::UIGeneralAvatarGesturePurchaseWidgetController_Context* EFKIMJMGJID)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralAvatarGesturePurchaseWidgetController_Context*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_HDDAGFEHLDE_IPMNLIHCBCC_OFFSET))(this, EFKIMJMGJID);
	}

	::System::Void KOBPIOODBMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_HDDAGFEHLDE_KOBPIOODBMC_OFFSET))(this);
	}
};
