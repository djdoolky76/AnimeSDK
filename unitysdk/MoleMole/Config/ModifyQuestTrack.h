#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class GINOFPFOFDL;
class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_MODIFYQUESTTRACK_CLONE_OFFSET UNITYSDK_OFFSET(0x1C14F1B0)
#define MOLEMOLE_CONFIG_MODIFYQUESTTRACK_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C14F2B0)
#define MOLEMOLE_CONFIG_MODIFYQUESTTRACK_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C14F1A0)
#define MOLEMOLE_CONFIG_MODIFYQUESTTRACK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C14F7E0)
#define MOLEMOLE_CONFIG_MODIFYQUESTTRACK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C14F450)
#define MOLEMOLE_CONFIG_MODIFYQUESTTRACK_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1C14FC40)
#define MOLEMOLE_CONFIG_MODIFYQUESTTRACK_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1C14F2A0)
#define MOLEMOLE_CONFIG_MODIFYQUESTTRACK_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C14F840)
#define MOLEMOLE_CONFIG_MODIFYQUESTTRACK_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C14F4D0)
#define MOLEMOLE_CONFIG_MODIFYQUESTTRACK_ONPOSTENTITYREADY_OFFSET UNITYSDK_OFFSET(0x1C14FCD0)
#define MOLEMOLE_CONFIG_MODIFYQUESTTRACK_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C14FAB0)
#define MOLEMOLE_CONFIG_MODIFYQUESTTRACK_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C14F6A0)
#define MOLEMOLE_CONFIG_MODIFYQUESTTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C14FD40)
#define MOLEMOLE_CONFIG_MODIFYQUESTTRACK___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C14FD50)
#define MOLEMOLE_CONFIG_MODIFYQUESTTRACK___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1C14FD60)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ModifyQuestTrack_TypeDefinitionIndex = 63002;

	class ModifyQuestTrack : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Int32 QuestID; // 0x18
		::System::Byte _padding0[0x4];
		::GINOFPFOFDL* _builderComponent; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MODIFYQUESTTRACK__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MODIFYQUESTTRACK_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MODIFYQUESTTRACK_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MODIFYQUESTTRACK_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MODIFYQUESTTRACK_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MODIFYQUESTTRACK_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MODIFYQUESTTRACK_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ModifyQuestTrack* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ModifyQuestTrack*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MODIFYQUESTTRACK_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MODIFYQUESTTRACK_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MODIFYQUESTTRACK_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ModifyQuestTrack* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ModifyQuestTrack*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MODIFYQUESTTRACK_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MODIFYQUESTTRACK_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void OnPostEntityReady(::MoleMole::EntityHandle entityHandle)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MODIFYQUESTTRACK_ONPOSTENTITYREADY_OFFSET))(this, entityHandle);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MODIFYQUESTTRACK___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MODIFYQUESTTRACK___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
