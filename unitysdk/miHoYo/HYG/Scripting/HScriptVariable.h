#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::DataSharing { class MirroredUnion; }
namespace miHoYo::HYG::Scripting { class IHScriptVariableReplicationObserver; }

#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLE_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xB5F0080)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLE_GENDELTA_OFFSET UNITYSDK_OFFSET(0xB5EFEC0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLE_GET_REPLICATIONOBSERVER_OFFSET UNITYSDK_OFFSET(0xB5F0200)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5EFFD0)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLE_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xB5F0210)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLE_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xB5EFE20)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLE_SETTOUNION_OFFSET UNITYSDK_OFFSET(0xB5F0130)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLE_SET_REPLICATIONOBSERVER_OFFSET UNITYSDK_OFFSET(0xB5F0070)
#define MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5F0120)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int HScriptVariable_TypeDefinitionIndex = 8154;

	class HScriptVariable : public ::System::Object
	{
	public:
		::miHoYo::HYG::Scripting::IHScriptVariableReplicationObserver* _ReplicationObserver_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLE__CTOR_OFFSET))(this);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLE_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLE_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_ReplicationObserver(::miHoYo::HYG::Scripting::IHScriptVariableReplicationObserver* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::IHScriptVariableReplicationObserver*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLE_SET_REPLICATIONOBSERVER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLE_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void SetToUnion(::miHoYo::HYG::DataSharing::MirroredUnion* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::MirroredUnion*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLE_SETTOUNION_OFFSET))(this, AB86B43DFE29D347);
		}

		::miHoYo::HYG::Scripting::IHScriptVariableReplicationObserver* get_ReplicationObserver()
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariableReplicationObserver*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLE_GET_REPLICATIONOBSERVER_OFFSET))(this);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_HSCRIPTVARIABLE_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}
	};
}
