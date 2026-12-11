#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class AC21C7896C12C352;
class EA1BA6EA1432F2D7;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }

#define MIHOYO_HYG_SCRIPTING_INEXECPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xBE7F030)
#define MIHOYO_HYG_SCRIPTING_INEXECPORT_GET_GUID_OFFSET UNITYSDK_OFFSET(0xBE7F2F0)
#define MIHOYO_HYG_SCRIPTING_INEXECPORT_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xBE7F2C0)
#define MIHOYO_HYG_SCRIPTING_INEXECPORT_GET_PARENTS_OFFSET UNITYSDK_OFFSET(0xBE7F3C0)
#define MIHOYO_HYG_SCRIPTING_INEXECPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBE7F300)
#define MIHOYO_HYG_SCRIPTING_INEXECPORT_SET_GUID_OFFSET UNITYSDK_OFFSET(0xBE7F2E0)
#define MIHOYO_HYG_SCRIPTING_INEXECPORT_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xBE7F3B0)
#define MIHOYO_HYG_SCRIPTING_INEXECPORT_SET_PARENTS_OFFSET UNITYSDK_OFFSET(0xBE7F0D0)
#define MIHOYO_HYG_SCRIPTING_INEXECPORT_SUBSCRIBE_OFFSET UNITYSDK_OFFSET(0xBE7F3D0)
#define MIHOYO_HYG_SCRIPTING_INEXECPORT_UNSUBSCRIBE_OFFSET UNITYSDK_OFFSET(0xBE7F0E0)
#define MIHOYO_HYG_SCRIPTING_INEXECPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xBE7F2D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InExecPort_TypeDefinitionIndex = 10982;

	class InExecPort : public ::System::Object
	{
	public:
		::EA1BA6EA1432F2D7* _Owner_k__BackingField; // 0x10
		::System::UInt32 _Guid_k__BackingField; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::HashSet_1<::AC21C7896C12C352*>* _Parents_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEXECPORT__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEXECPORT_CLONE_OFFSET))(this);
		}

		::System::Void set_Parents(::System::Collections::Generic::HashSet_1<::AC21C7896C12C352*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEXECPORT_SET_PARENTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Unsubscribe(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C, ::System::Action* AA00C107FA303C39)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEXECPORT_UNSUBSCRIBE_OFFSET))(this, EFF8DE3240CAF48C, AA00C107FA303C39);
		}

		::EA1BA6EA1432F2D7* get_Owner()
		{
			return ((::EA1BA6EA1432F2D7*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEXECPORT_GET_OWNER_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEXECPORT_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Guid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEXECPORT_GET_GUID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEXECPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void set_Owner(::EA1BA6EA1432F2D7* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEXECPORT_SET_OWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::HashSet_1<::AC21C7896C12C352*>* get_Parents()
		{
			return ((::System::Collections::Generic::HashSet_1<::AC21C7896C12C352*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEXECPORT_GET_PARENTS_OFFSET))(this);
		}

		::System::Void Subscribe(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C, ::System::Action* AA00C107FA303C39)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INEXECPORT_SUBSCRIBE_OFFSET))(this, EFF8DE3240CAF48C, AA00C107FA303C39);
		}
	};
}
