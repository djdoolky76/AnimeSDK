#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1BEA9440)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1BEA9540)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1BEA93F0)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BEA9A90)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1BEA96E0)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1BEA9E60)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1BEA9530)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BEA9AF0)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1BEA9760)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1BEA9CD0)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1BEA9950)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BEA9F80)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1BEA9F90)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1BEA9FA0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigViewObjectFlowCanvasTrait_TypeDefinitionIndex = 53625;

	class ConfigViewObjectFlowCanvasTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::String* FCPath; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigViewObjectFlowCanvasTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigViewObjectFlowCanvasTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigViewObjectFlowCanvasTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigViewObjectFlowCanvasTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTFLOWCANVASTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
