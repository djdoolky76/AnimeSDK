#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace XLua { class LuaEnv; }
namespace XLua { class LuaTable; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xD37E6B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xD37E2A0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD37D170)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xD37E2B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG_QUERYDIALOGS_OFFSET UNITYSDK_OFFSET(0xD37D270)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG_TRYGETLUAINT_OFFSET UNITYSDK_OFFSET(0xD37E0E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG__CCTOR_OFFSET UNITYSDK_OFFSET(0xD37D120)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG__CTOR_OFFSET UNITYSDK_OFFSET(0xD37E5D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0xD37D100)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD37D110)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryDialog_TypeDefinitionIndex = 18219;

	class TutorialQueryDialog : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_QueryDialog()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(TutorialQueryDialog_TypeDefinitionIndex)->GetStaticField(0x95E8, 1);
		}
		::System::Collections::Generic::List_1<::System::UInt32>* dialogWhitelist; // 0x20
		::System::Collections::Generic::HashSet_1<::System::Int32>* ignoredPageHashes; // 0x28
		::System::Boolean hasLoggedQueryException; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean QueryDialogs(::XLua::LuaEnv* FA0ACD5EAD759AC3)
		{
			return ((::System::Boolean(*)(::PVOID, ::XLua::LuaEnv*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG_QUERYDIALOGS_OFFSET))(this, FA0ACD5EAD759AC3);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG_GET_TICKINTERNAL_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG_QUERYCONDITION_OFFSET))(this);
		}

		static ::System::Boolean TryGetLuaInt(::XLua::LuaTable* BD91A5D348640D30, ::System::String* A4976DFCF4542F84, ::System::Int32& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::XLua::LuaTable*, ::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG_TRYGETLUAINT_OFFSET))(BD91A5D348640D30, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYDIALOG_DOPREPARE_OFFSET))(this);
		}
	};
}
