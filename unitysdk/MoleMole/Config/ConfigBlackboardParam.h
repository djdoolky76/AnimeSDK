#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBCLFFMMONJ.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/MEPCLABEJOI.h"

class EGCNLAPGCAN;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace MoleMole::Config { class ConfigDynamicValue; }
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGBLACKBOARDPARAM_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x732630)
#define MOLEMOLE_CONFIG_CONFIGBLACKBOARDPARAM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x732740)
#define MOLEMOLE_CONFIG_CONFIGBLACKBOARDPARAM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x7326D0)
#define MOLEMOLE_CONFIG_CONFIGBLACKBOARDPARAM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x732640)
#define MOLEMOLE_CONFIG_CONFIGBLACKBOARDPARAM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x732750)
#define MOLEMOLE_CONFIG_CONFIGBLACKBOARDPARAM_IDCPDGMLFMK_OFFSET UNITYSDK_OFFSET(0x732780)
#define MOLEMOLE_CONFIG_CONFIGBLACKBOARDPARAM_MHDBOGCKJOG_OFFSET UNITYSDK_OFFSET(0x732730)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigBlackboardParam_TypeDefinitionIndex = 87534;

	struct alignas(8) ConfigBlackboardParam
	{
		::System::String* Key; // 0x10
		::HBCLFFMMONJ ParamType; // 0x18
		::System::Boolean BoolValue; // 0x1C
		::System::Byte _padding0[0x3];
		::System::Int32 IntValue; // 0x20
		::System::Single FloatValue; // 0x24
		::System::String* StringValue; // 0x28
		::UnityEngine::Vector3 VectorValue; // 0x30
		::System::Byte _padding1[0x4];
		::MoleMole::Config::ConfigDynamicValue* DynamicValue; // 0x40

		::System::Void ExposeMember(::MLPHJKCMKPO* JAJDJOIBPFL, ::System::String* AHACOFHLAOL)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGBLACKBOARDPARAM_EXPOSEMEMBER_OFFSET))(this, JAJDJOIBPFL, AHACOFHLAOL);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGBLACKBOARDPARAM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGBLACKBOARDPARAM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Void MHDBOGCKJOG(::EGCNLAPGCAN* CIEJKPNILDP)
		{
			return ((::System::Void(*)(::PVOID, ::EGCNLAPGCAN*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGBLACKBOARDPARAM_MHDBOGCKJOG_OFFSET))(this, CIEJKPNILDP);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGBLACKBOARDPARAM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGBLACKBOARDPARAM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		::MEPCLABEJOI IDCPDGMLFMK()
		{
			return ((::MEPCLABEJOI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGBLACKBOARDPARAM_IDCPDGMLFMK_OFFSET))(this);
		}
	};
}
