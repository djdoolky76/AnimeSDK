#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class AC21C7896C12C352;
class EA1BA6EA1432F2D7;
namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class MirroredUnion; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }

#define MIHOYO_HYG_SCRIPTING_INDATAPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xC3AE820)
#define MIHOYO_HYG_SCRIPTING_INDATAPORT_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC3AE9E0)
#define MIHOYO_HYG_SCRIPTING_INDATAPORT_GET_GUID_OFFSET UNITYSDK_OFFSET(0xC3AE8C0)
#define MIHOYO_HYG_SCRIPTING_INDATAPORT_GET_LABEL_OFFSET UNITYSDK_OFFSET(0xC3AE990)
#define MIHOYO_HYG_SCRIPTING_INDATAPORT_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xC3AE9D0)
#define MIHOYO_HYG_SCRIPTING_INDATAPORT_GET_PARENT_OFFSET UNITYSDK_OFFSET(0xC3AE980)
#define MIHOYO_HYG_SCRIPTING_INDATAPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3AEAD0)
#define MIHOYO_HYG_SCRIPTING_INDATAPORT_MIHOYO_HYG_FGRAPH_ILABELEDPORT_GETLABEL_OFFSET UNITYSDK_OFFSET(0xC3AE8D0)
#define MIHOYO_HYG_SCRIPTING_INDATAPORT_SETTOUNION_OFFSET UNITYSDK_OFFSET(0xC3AED70)
#define MIHOYO_HYG_SCRIPTING_INDATAPORT_SET_GUID_OFFSET UNITYSDK_OFFSET(0xC3AE9B0)
#define MIHOYO_HYG_SCRIPTING_INDATAPORT_SET_LABEL_OFFSET UNITYSDK_OFFSET(0xC3AE9A0)
#define MIHOYO_HYG_SCRIPTING_INDATAPORT_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xC3AEBD0)
#define MIHOYO_HYG_SCRIPTING_INDATAPORT_SET_PARENT_OFFSET UNITYSDK_OFFSET(0xC3AE9C0)
#define MIHOYO_HYG_SCRIPTING_INDATAPORT_TRYSETTOUNION_OFFSET UNITYSDK_OFFSET(0xC3AEBE0)
#define MIHOYO_HYG_SCRIPTING_INDATAPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xC3AE970)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InDataPort_TypeDefinitionIndex = 12627;

	class InDataPort : public ::System::Object
	{
	public:
		::EA1BA6EA1432F2D7* _Owner_k__BackingField; // 0x10
		::AC21C7896C12C352* _Parent_k__BackingField; // 0x18
		::System::UInt32 _Guid_k__BackingField; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* _label; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAPORT__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAPORT_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_Guid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAPORT_GET_GUID_OFFSET))(this);
		}

		::System::String* miHoYo_HYG_FGraph_ILabeledPort_GetLabel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAPORT_MIHOYO_HYG_FGRAPH_ILABELEDPORT_GETLABEL_OFFSET))(this);
		}

		::AC21C7896C12C352* get_Parent()
		{
			return ((::AC21C7896C12C352*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAPORT_GET_PARENT_OFFSET))(this);
		}

		::System::String* get_Label()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAPORT_GET_LABEL_OFFSET))(this);
		}

		::System::Void set_Label(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAPORT_SET_LABEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Guid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAPORT_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Parent(::AC21C7896C12C352* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::AC21C7896C12C352*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAPORT_SET_PARENT_OFFSET))(this, E195662459BB85EA);
		}

		::EA1BA6EA1432F2D7* get_Owner()
		{
			return ((::EA1BA6EA1432F2D7*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAPORT_GET_OWNER_OFFSET))(this);
		}

		::System::Void Evaluate(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAPORT_EVALUATE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_Owner(::EA1BA6EA1432F2D7* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAPORT_SET_OWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TrySetToUnion(::miHoYo::HYG::DataSharing::MirroredUnion* B4326D6C0F169FE4)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::DataSharing::MirroredUnion*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAPORT_TRYSETTOUNION_OFFSET))(this, B4326D6C0F169FE4);
		}

		::System::Void SetToUnion(::miHoYo::HYG::DataSharing::MirroredUnion* B4326D6C0F169FE4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::MirroredUnion*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAPORT_SETTOUNION_OFFSET))(this, B4326D6C0F169FE4);
		}
	};
}
