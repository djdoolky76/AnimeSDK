#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/Foundation/ViewObject/EntityBuildContext.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class EHIMOBDMEDA;
class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_STATETREETRAIT_BUILDENTITYCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1D1F3F50)
#define MOLEMOLE_CONFIG_STATETREETRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1D1F33A0)
#define MOLEMOLE_CONFIG_STATETREETRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D1F34A0)
#define MOLEMOLE_CONFIG_STATETREETRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D1F3390)
#define MOLEMOLE_CONFIG_STATETREETRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D1F3A00)
#define MOLEMOLE_CONFIG_STATETREETRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D1F3540)
#define MOLEMOLE_CONFIG_STATETREETRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1D1F3F00)
#define MOLEMOLE_CONFIG_STATETREETRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1D1F3490)
#define MOLEMOLE_CONFIG_STATETREETRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D1F3A60)
#define MOLEMOLE_CONFIG_STATETREETRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D1F35C0)
#define MOLEMOLE_CONFIG_STATETREETRAIT_ONENTITYREMOVE_OFFSET UNITYSDK_OFFSET(0x1D1F4590)
#define MOLEMOLE_CONFIG_STATETREETRAIT_ONPOSTENTITYREADY_OFFSET UNITYSDK_OFFSET(0x1D1F4060)
#define MOLEMOLE_CONFIG_STATETREETRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D1F3D70)
#define MOLEMOLE_CONFIG_STATETREETRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D1F38C0)
#define MOLEMOLE_CONFIG_STATETREETRAIT_STARTSTATETREE_OFFSET UNITYSDK_OFFSET(0x1D1F4280)
#define MOLEMOLE_CONFIG_STATETREETRAIT__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D1F4790)
#define MOLEMOLE_CONFIG_STATETREETRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1F4780)
#define MOLEMOLE_CONFIG_STATETREETRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D1F47F0)
#define MOLEMOLE_CONFIG_STATETREETRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1D1F4800)

namespace MoleMole::Config
{
	inline static constexpr unsigned int StateTreeTrait_TypeDefinitionIndex = 54079;

	class StateTreeTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		static ::System::Action_1<::MoleMole::Battle::Entity*>** StaticGet__entityRemoveDelegate()
		{
			return (::System::Action_1<::MoleMole::Battle::Entity*>**)Il2CppClass::FromTypeDefinitionIndex(StateTreeTrait_TypeDefinitionIndex)->GetStaticField(0x3BA70);
		}
		::Foundation::AssetPath AssetPath; // 0x18
		::System::Boolean AutoEnable; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STATETREETRAIT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STATETREETRAIT__CCTOR_OFFSET))();
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STATETREETRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STATETREETRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STATETREETRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STATETREETRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STATETREETRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STATETREETRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::StateTreeTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::StateTreeTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STATETREETRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STATETREETRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STATETREETRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::StateTreeTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::StateTreeTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STATETREETRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STATETREETRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Boolean BuildEntityComponent(::Foundation::ViewObject::EntityBuildContext& buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::EntityBuildContext&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STATETREETRAIT_BUILDENTITYCOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void OnPostEntityReady(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STATETREETRAIT_ONPOSTENTITYREADY_OFFSET))(this, entityHandle);
		}

		static ::System::Void OnEntityRemove(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STATETREETRAIT_ONENTITYREMOVE_OFFSET))(entity);
		}

		static ::System::Void StartStateTree(::MoleMole::Battle::Entity* entity, ::EHIMOBDMEDA* contextComponent)
		{
			return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::EHIMOBDMEDA*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STATETREETRAIT_STARTSTATETREE_OFFSET))(entity, contextComponent);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STATETREETRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STATETREETRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
