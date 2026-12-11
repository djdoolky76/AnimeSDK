#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F106FC8873A3DC27.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Scripting { class HScriptVariable; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }
namespace miHoYo::HYG::Scripting { class IHScriptVariableContainerReplicationObserver; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_ADDVARIABLE_1_OFFSET UNITYSDK_OFFSET(0xC13EA60)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_ADDVARIABLE_OFFSET UNITYSDK_OFFSET(0xC13EBF0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_COPYLOCALVARIABLES_OFFSET UNITYSDK_OFFSET(0xC13F180)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_COPYVARIABLEVALUES_OFFSET UNITYSDK_OFFSET(0xC13FE70)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xC13E420)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_GENDELTA_OFFSET UNITYSDK_OFFSET(0xC13F8A0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_GET_REPLICATIONOBSERVER_OFFSET UNITYSDK_OFFSET(0xC13F3A0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_HASVARIABLE_OFFSET UNITYSDK_OFFSET(0xC13E030)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xC13E510)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xC13F3B0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_MIHOYO_HYG_SCRIPTING_IHSCRIPTVARIABLEREPLICATIONOBSERVER_ONVARIABLEBECOMEDIRTY_OFFSET UNITYSDK_OFFSET(0xC13E170)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_NOTIFYOBSERVERONBECOMEDIRTY_OFFSET UNITYSDK_OFFSET(0xC13E220)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_REMOVEVARIABLE_OFFSET UNITYSDK_OFFSET(0xC13F5D0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_RESETVARIABLEVALUES_1_OFFSET UNITYSDK_OFFSET(0xC13ED50)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_RESETVARIABLEVALUES_OFFSET UNITYSDK_OFFSET(0xC13ECB0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xC13E340)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_SET_REPLICATIONOBSERVER_OFFSET UNITYSDK_OFFSET(0xC13FE60)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_TRYGETVARIABLE_1_OFFSET UNITYSDK_OFFSET(0xC13FBE0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER__CCTOR_OFFSET UNITYSDK_OFFSET(0xC13DDF0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0xC13E9B0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER___INITREPSERIALIZER_OFFSET UNITYSDK_OFFSET(0xC13DE10)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariableContainer_TypeDefinitionIndex = 11705;

	class HScriptVariableContainer : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet___repRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HScriptVariableContainer_TypeDefinitionIndex)->GetStaticField(0x860E, 1);
		}
		::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::HScriptVariable*>* _variables; // 0x10
		::System::Collections::Generic::Dictionary_2<::F106FC8873A3DC27, ::miHoYo::HYG::Scripting::HScriptVariable*>* _replicatedVariables; // 0x18
		::miHoYo::HYG::Scripting::IHScriptVariableContainerReplicationObserver* _ReplicationObserver_k__BackingField; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER__CTOR_OFFSET))(this);
		}

		::System::Boolean HasVariable(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_HASVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void miHoYo_HYG_Scripting_IHScriptVariableReplicationObserver_OnVariableBecomeDirty(::miHoYo::HYG::Scripting::IHScriptVariable* E9F4670E528A9D98)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::IHScriptVariable*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_MIHOYO_HYG_SCRIPTING_IHSCRIPTVARIABLEREPLICATIONOBSERVER_ONVARIABLEBECOMEDIRTY_OFFSET))(this, E9F4670E528A9D98);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::Scripting::HScriptVariableContainer* Instantiate()
		{
			return ((::miHoYo::HYG::Scripting::HScriptVariableContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_INSTANTIATE_OFFSET))(this);
		}

		::System::Void ResetVariableValues()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_RESETVARIABLEVALUES_OFFSET))(this);
		}

		::System::Void CopyLocalVariables(::miHoYo::HYG::Scripting::HScriptVariableContainer* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::HScriptVariableContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_COPYLOCALVARIABLES_OFFSET))(this, EA7DFFDE8620248D);
		}

		::miHoYo::HYG::Scripting::IHScriptVariableContainerReplicationObserver* get_ReplicationObserver()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariableContainerReplicationObserver*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_GET_REPLICATIONOBSERVER_OFFSET))(this);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Boolean AddVariable(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripting::IHScriptVariable* E9F4670E528A9D98)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_ADDVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2, E9F4670E528A9D98);
		}

		::System::Boolean RemoveVariable(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_REMOVEVARIABLE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Boolean AddVariable_1(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripting::IHScriptVariable* E9F4670E528A9D98, ::System::Boolean EED5663A6EC13642)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_ADDVARIABLE_1_OFFSET))(this, E72BDBB74FF9E4A2, E9F4670E528A9D98, EED5663A6EC13642);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Boolean TryGetVariable_1(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::Scripting::IHScriptVariable*& E9F4670E528A9D98)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_TRYGETVARIABLE_1_OFFSET))(this, E72BDBB74FF9E4A2, E9F4670E528A9D98);
		}

		::System::Void ResetVariableValues_1(::System::Boolean EAF3567A3FF37F46)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_RESETVARIABLEVALUES_1_OFFSET))(this, EAF3567A3FF37F46);
		}

		::System::Void NotifyObserverOnBecomeDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_NOTIFYOBSERVERONBECOMEDIRTY_OFFSET))(this);
		}

		::System::Void set_ReplicationObserver(::miHoYo::HYG::Scripting::IHScriptVariableContainerReplicationObserver* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::IHScriptVariableContainerReplicationObserver*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_SET_REPLICATIONOBSERVER_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean __InitRepSerializer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER___INITREPSERIALIZER_OFFSET))();
		}

		::System::Void CopyVariableValues(::miHoYo::HYG::Scripting::HScriptVariableContainer* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::HScriptVariableContainer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLECONTAINER_COPYVARIABLEVALUES_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
