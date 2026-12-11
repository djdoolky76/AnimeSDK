#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FE36B83E5CB7A903.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_OUTDATABUFFTAGSETTINGSPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xB23E0C0)
#define MIHOYO_HYG_ENTITIES_OUTDATABUFFTAGSETTINGSPORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB23DCB0)
#define MIHOYO_HYG_ENTITIES_OUTDATABUFFTAGSETTINGSPORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB23E1E0)
#define MIHOYO_HYG_ENTITIES_OUTDATABUFFTAGSETTINGSPORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB23E540)
#define MIHOYO_HYG_ENTITIES_OUTDATABUFFTAGSETTINGSPORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB23E420)
#define MIHOYO_HYG_ENTITIES_OUTDATABUFFTAGSETTINGSPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB23DF70)
#define MIHOYO_HYG_ENTITIES_OUTDATABUFFTAGSETTINGSPORT_SETVALUESPLITTED_OFFSET UNITYSDK_OFFSET(0xB23DE00)
#define MIHOYO_HYG_ENTITIES_OUTDATABUFFTAGSETTINGSPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xB23DF50)
#define MIHOYO_HYG_ENTITIES_OUTDATABUFFTAGSETTINGSPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB23DF60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int OutDataBuffTagSettingsPort_TypeDefinitionIndex = 6757;

	class OutDataBuffTagSettingsPort
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTagContainer*>* outDataBuffTags; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTagContainer*>* outDataImmuneToTags; // 0x40
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTagContainer*>* outDataReplaceTags; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATABUFFTAGSETTINGSPORT__CTOR_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATABUFFTAGSETTINGSPORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void SetValueSplitted(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C, ::FE36B83E5CB7A903 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*, ::FE36B83E5CB7A903))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATABUFFTAGSETTINGSPORT_SETVALUESPLITTED_OFFSET))(this, EFF8DE3240CAF48C, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATABUFFTAGSETTINGSPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATABUFFTAGSETTINGSPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATABUFFTAGSETTINGSPORT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATABUFFTAGSETTINGSPORT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATABUFFTAGSETTINGSPORT_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATABUFFTAGSETTINGSPORT_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}
	};
}
