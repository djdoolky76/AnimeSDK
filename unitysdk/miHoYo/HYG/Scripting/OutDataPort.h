#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class AC21C7896C12C352;
class EA1BA6EA1432F2D7;
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }
namespace miHoYo::HYG::Scripting { class IHScriptVariableFactory; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }

#define MIHOYO_HYG_SCRIPTING_OUTDATAPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xB5E2820)
#define MIHOYO_HYG_SCRIPTING_OUTDATAPORT_EVALUATE_OFFSET UNITYSDK_OFFSET(0xB5E2930)
#define MIHOYO_HYG_SCRIPTING_OUTDATAPORT_GETORCREATEVARIABLE_1_OFFSET UNITYSDK_OFFSET(0xB5E2AC0)
#define MIHOYO_HYG_SCRIPTING_OUTDATAPORT_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0xB5E2C10)
#define MIHOYO_HYG_SCRIPTING_OUTDATAPORT_GET_GUID_OFFSET UNITYSDK_OFFSET(0xB5E2920)
#define MIHOYO_HYG_SCRIPTING_OUTDATAPORT_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xB5E2800)
#define MIHOYO_HYG_SCRIPTING_OUTDATAPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5E2A10)
#define MIHOYO_HYG_SCRIPTING_OUTDATAPORT_SET_CHILDREN_OFFSET UNITYSDK_OFFSET(0xB5E2C00)
#define MIHOYO_HYG_SCRIPTING_OUTDATAPORT_SET_GUID_OFFSET UNITYSDK_OFFSET(0xB5E2910)
#define MIHOYO_HYG_SCRIPTING_OUTDATAPORT_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xB5E2810)
#define MIHOYO_HYG_SCRIPTING_OUTDATAPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xB5E2900)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int OutDataPort_TypeDefinitionIndex = 8131;

	class OutDataPort : public ::System::Object
	{
	public:
		::EA1BA6EA1432F2D7* _Owner_k__BackingField; // 0x10
		::System::UInt32 _Guid_k__BackingField; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::HashSet_1<::AC21C7896C12C352*>* _Children_k__BackingField; // 0x20
		::miHoYo::HYG::Scripting::IHScriptVariable* _variable; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAPORT__CTOR_OFFSET))(this);
		}

		::EA1BA6EA1432F2D7* get_Owner()
		{
			return ((::EA1BA6EA1432F2D7*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAPORT_GET_OWNER_OFFSET))(this);
		}

		::System::Void set_Owner(::EA1BA6EA1432F2D7* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::EA1BA6EA1432F2D7*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAPORT_SET_OWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAPORT_CLONE_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAPORT_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Guid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAPORT_GET_GUID_OFFSET))(this);
		}

		::System::Void Evaluate(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAPORT_EVALUATE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Scripting::IHScriptVariable* GetOrCreateVariable_1(::System::Type* A305C6D1845B2700, ::miHoYo::HYG::Scripting::IHScriptVariableFactory* F81B27A41CD5536A)
		{
			return ((::miHoYo::HYG::Scripting::IHScriptVariable*(*)(::PVOID, ::System::Type*, ::miHoYo::HYG::Scripting::IHScriptVariableFactory*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAPORT_GETORCREATEVARIABLE_1_OFFSET))(this, A305C6D1845B2700, F81B27A41CD5536A);
		}

		::System::Void set_Children(::System::Collections::Generic::HashSet_1<::AC21C7896C12C352*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAPORT_SET_CHILDREN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::HashSet_1<::AC21C7896C12C352*>* get_Children()
		{
			return ((::System::Collections::Generic::HashSet_1<::AC21C7896C12C352*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_OUTDATAPORT_GET_CHILDREN_OFFSET))(this);
		}
	};
}
