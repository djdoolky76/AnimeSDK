#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG { class BroadcastModule_LinkSentenceItem; }
namespace miHoYo::HYG { class BroadcastModule_ThemeSentenceItem; }

#define MIHOYO_HYG_BROADCASTMODULE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB62CC10)
#define MIHOYO_HYG_BROADCASTMODULE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB62CC50)
#define MIHOYO_HYG_BROADCASTMODULE___C__FILLIMPORTANTTYPESENTENCE_B__74_0_OFFSET UNITYSDK_OFFSET(0xB62CC60)
#define MIHOYO_HYG_BROADCASTMODULE___C__FILLLINKSENTENCE_B__77_0_OFFSET UNITYSDK_OFFSET(0xB62CDE0)
#define MIHOYO_HYG_BROADCASTMODULE___C__FILLLINKSENTENCE_B__77_1_OFFSET UNITYSDK_OFFSET(0xB62CF60)
#define MIHOYO_HYG_BROADCASTMODULE___C__FILLLINKSENTENCE_B__77_2_OFFSET UNITYSDK_OFFSET(0xB62CEA0)
#define MIHOYO_HYG_BROADCASTMODULE___C__FILLNORMALTYPESENTENCE_B__75_0_OFFSET UNITYSDK_OFFSET(0xB62CD20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BroadcastModule___c_TypeDefinitionIndex = 8260;

	class BroadcastModule___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__74_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BroadcastModule___c_TypeDefinitionIndex)->GetStaticField(0xC788, 2);
		}
		static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__77_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BroadcastModule___c_TypeDefinitionIndex)->GetStaticField(0xC790, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BroadcastModule___c_TypeDefinitionIndex)->GetStaticField(0xC798, 2);
		}
		static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__77_2()
		{
			return (::System::Func_2<::System::Object*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BroadcastModule___c_TypeDefinitionIndex)->GetStaticField(0xC7A0, 2);
		}
		static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__77_1()
		{
			return (::System::Func_2<::System::Object*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BroadcastModule___c_TypeDefinitionIndex)->GetStaticField(0xC7A8, 2);
		}
		static ::System::Func_2<::System::Object*, ::System::Boolean>** StaticGet___9__75_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BroadcastModule___c_TypeDefinitionIndex)->GetStaticField(0xC7B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _FillImportantTypeSentence_b__74_0(::miHoYo::HYG::BroadcastModule_ThemeSentenceItem* F40CBA9E09AB2138)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::BroadcastModule_ThemeSentenceItem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE___C__FILLIMPORTANTTYPESENTENCE_B__74_0_OFFSET))(this, F40CBA9E09AB2138);
		}

		::System::Boolean _FillNormalTypeSentence_b__75_0(::miHoYo::HYG::BroadcastModule_ThemeSentenceItem* F40CBA9E09AB2138)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::BroadcastModule_ThemeSentenceItem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE___C__FILLNORMALTYPESENTENCE_B__75_0_OFFSET))(this, F40CBA9E09AB2138);
		}

		::System::Boolean _FillLinkSentence_b__77_0(::miHoYo::HYG::BroadcastModule_LinkSentenceItem* B2488E690EF82947)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::BroadcastModule_LinkSentenceItem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE___C__FILLLINKSENTENCE_B__77_0_OFFSET))(this, B2488E690EF82947);
		}

		::System::Boolean _FillLinkSentence_b__77_2(::miHoYo::HYG::BroadcastModule_LinkSentenceItem* B2488E690EF82947)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::BroadcastModule_LinkSentenceItem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE___C__FILLLINKSENTENCE_B__77_2_OFFSET))(this, B2488E690EF82947);
		}

		::System::Boolean _FillLinkSentence_b__77_1(::miHoYo::HYG::BroadcastModule_LinkSentenceItem* B2488E690EF82947)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::BroadcastModule_LinkSentenceItem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE___C__FILLLINKSENTENCE_B__77_1_OFFSET))(this, B2488E690EF82947);
		}
	};
}
