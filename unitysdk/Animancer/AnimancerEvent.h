#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Animancer { class AnimancerState; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define ANIMANCER_ANIMANCEREVENT_APPENDDETAILS_OFFSET UNITYSDK_OFFSET(0x61BA2B0)
#define ANIMANCER_ANIMANCEREVENT_DUMMY_OFFSET UNITYSDK_OFFSET(0x61B9EB0)
#define ANIMANCER_ANIMANCEREVENT_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x61BA120)
#define ANIMANCER_ANIMANCEREVENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x61BA7F0)
#define ANIMANCER_ANIMANCEREVENT_GETFADEOUTDURATION_1_OFFSET UNITYSDK_OFFSET(0x61BA650)
#define ANIMANCER_ANIMANCEREVENT_GETFADEOUTDURATION_2_OFFSET UNITYSDK_OFFSET(0x61BA9E0)
#define ANIMANCER_ANIMANCEREVENT_GETFADEOUTDURATION_OFFSET UNITYSDK_OFFSET(0x61B9EC0)
#define ANIMANCER_ANIMANCEREVENT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x61BA990)
#define ANIMANCER_ANIMANCEREVENT_GET_CURRENTEVENT_OFFSET UNITYSDK_OFFSET(0x61BA250)
#define ANIMANCER_ANIMANCEREVENT_GET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0x61BA280)
#define ANIMANCER_ANIMANCEREVENT_INVOKE_OFFSET UNITYSDK_OFFSET(0x61B9D00)
#define ANIMANCER_ANIMANCEREVENT_ISNULLORDUMMY_OFFSET UNITYSDK_OFFSET(0x61BA8C0)
#define ANIMANCER_ANIMANCEREVENT_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x61BA080)
#define ANIMANCER_ANIMANCEREVENT_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x61BA1A0)
#define ANIMANCER_ANIMANCEREVENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61BA6B0)
#define ANIMANCER_ANIMANCEREVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x61BA920)
#define ANIMANCER_ANIMANCEREVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x61BA6A0)

namespace Animancer
{
	inline static constexpr unsigned int AnimancerEvent_TypeDefinitionIndex = 58084;

	struct alignas(8) AnimancerEvent
	{
		static ::Animancer::AnimancerEvent* StaticGet__CurrentEvent()
		{
			return (::Animancer::AnimancerEvent*)Il2CppClass::FromTypeDefinitionIndex(AnimancerEvent_TypeDefinitionIndex)->GetStaticField(0x43C0, 2);
		}
		static ::Animancer::AnimancerState** StaticGet__CurrentState()
		{
			return (::Animancer::AnimancerState**)Il2CppClass::FromTypeDefinitionIndex(AnimancerEvent_TypeDefinitionIndex)->GetStaticField(0x43D0, 2);
		}
		static ::System::Action** StaticGet_DummyCallback()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(AnimancerEvent_TypeDefinitionIndex)->GetStaticField(0x43D8, 2);
		}
		// static const ::System::Single AlmostOne; // 0x0
		::System::Single normalizedTime; // 0x10
		::System::Byte _padding0[0x4];
		::System::Action* callback; // 0x18

		::System::Void _ctor(::System::Single FD9688540EE13DA6, ::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT__CTOR_OFFSET))(this, FD9688540EE13DA6, B3D271288425E9AB);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT__CCTOR_OFFSET))();
		}

		::System::Void Invoke(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_INVOKE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		static ::System::Void Dummy()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_DUMMY_OFFSET))();
		}

		static ::System::Single GetFadeOutDuration(::Animancer::AnimancerState* E4A1E691C4AF0F81, ::System::Single B7AA5CE2BEE6AC7D)
		{
			return ((::System::Single(*)(::Animancer::AnimancerState*, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_GETFADEOUTDURATION_OFFSET))(E4A1E691C4AF0F81, B7AA5CE2BEE6AC7D);
		}

		/*
		static ::System::Boolean op_Equality(::Animancer::AnimancerEvent BF834F5665C88EA2, ::Animancer::AnimancerEvent E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Animancer::AnimancerEvent, ::Animancer::AnimancerEvent))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::Animancer::AnimancerEvent BF834F5665C88EA2, ::Animancer::AnimancerEvent E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Animancer::AnimancerEvent, ::Animancer::AnimancerEvent))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		static ::Animancer::AnimancerEvent& get_CurrentEvent()
		{
			return ((::Animancer::AnimancerEvent&(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_GET_CURRENTEVENT_OFFSET))();
		}
		*/

		static ::Animancer::AnimancerState* get_CurrentState()
		{
			return ((::Animancer::AnimancerState*(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_GET_CURRENTSTATE_OFFSET))();
		}

		::System::Void AppendDetails(::System::Text::StringBuilder* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_APPENDDETAILS_OFFSET))(this, A2844BA7B3ADC246);
		}

		static ::System::Single GetFadeOutDuration_1(::System::Single B7AA5CE2BEE6AC7D)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_GETFADEOUTDURATION_1_OFFSET))(B7AA5CE2BEE6AC7D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::Boolean IsNullOrDummy(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::System::Action*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_ISNULLORDUMMY_OFFSET))(B3D271288425E9AB);
		}

		/*
		::System::Boolean Equals_1(::Animancer::AnimancerEvent EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Animancer::AnimancerEvent))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Single GetFadeOutDuration_2()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCEREVENT_GETFADEOUTDURATION_2_OFFSET))();
		}
	};
}
