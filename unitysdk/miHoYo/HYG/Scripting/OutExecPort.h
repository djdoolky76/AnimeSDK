#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class AC21C7896C12C352;
class EA1BA6EA1432F2D7;
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }

#define MIHOYO_HYG_SCRIPTING_OUTEXECPORT_BROADCAST_OFFSET UNITYSDK_OFFSET(0xD1CE710)
#define MIHOYO_HYG_SCRIPTING_OUTEXECPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xD1CE7D0)
#define MIHOYO_HYG_SCRIPTING_OUTEXECPORT_GET_ASYNC_OFFSET UNITYSDK_OFFSET(0xD1CE870)
#define MIHOYO_HYG_SCRIPTING_OUTEXECPORT_GET_CHILD_OFFSET UNITYSDK_OFFSET(0xD1CE6C0)
#define MIHOYO_HYG_SCRIPTING_OUTEXECPORT_GET_GUID_OFFSET UNITYSDK_OFFSET(0xD1CE5F0)
#define MIHOYO_HYG_SCRIPTING_OUTEXECPORT_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xD1CE6D0)
#define MIHOYO_HYG_SCRIPTING_OUTEXECPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD1CE610)
#define MIHOYO_HYG_SCRIPTING_OUTEXECPORT_SET_ASYNC_OFFSET UNITYSDK_OFFSET(0xD1CE700)
#define MIHOYO_HYG_SCRIPTING_OUTEXECPORT_SET_CHILD_OFFSET UNITYSDK_OFFSET(0xD1CE600)
#define MIHOYO_HYG_SCRIPTING_OUTEXECPORT_SET_GUID_OFFSET UNITYSDK_OFFSET(0xD1CE6E0)
#define MIHOYO_HYG_SCRIPTING_OUTEXECPORT_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xD1CE880)
#define MIHOYO_HYG_SCRIPTING_OUTEXECPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xD1CE6F0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int OutExecPort_TypeDefinitionIndex = 17555;

	class OutExecPort : public ::System::Object
	{
	public:
		::EA1BA6EA1432F2D7* _Owner_k__BackingField; // 0x10
		::AC21C7896C12C352* _Child_k__BackingField; // 0x18
		::System::UInt32 _Guid_k__BackingField; // 0x20
		::System::Boolean _Async_k__BackingField; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEXECPORT__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_Guid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEXECPORT_GET_GUID_OFFSET))(this);
		}

		::System::Void set_Child(::AC21C7896C12C352* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::AC21C7896C12C352*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEXECPORT_SET_CHILD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEXECPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::AC21C7896C12C352* get_Child()
		{
			return ((::AC21C7896C12C352*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEXECPORT_GET_CHILD_OFFSET))(this);
		}

		::EA1BA6EA1432F2D7* get_Owner()
		{
			return ((::EA1BA6EA1432F2D7*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEXECPORT_GET_OWNER_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEXECPORT_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Async(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEXECPORT_SET_ASYNC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Broadcast(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEXECPORT_BROADCAST_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEXECPORT_CLONE_OFFSET))(this);
		}

		::System::Boolean get_Async()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEXECPORT_GET_ASYNC_OFFSET))(this);
		}

		::System::Void set_Owner(::EA1BA6EA1432F2D7* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTEXECPORT_SET_OWNER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
