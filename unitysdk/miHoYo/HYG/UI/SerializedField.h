#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UI/SerializedField_SerializedType.h"

namespace System { class String; }
namespace UnityEngine { class Object; }

#define MIHOYO_HYG_UI_SERIALIZEDFIELD_GETMULTIOBJECT_OFFSET UNITYSDK_OFFSET(0xCF06AC0)
#define MIHOYO_HYG_UI_SERIALIZEDFIELD_GETOBJECT_OFFSET UNITYSDK_OFFSET(0xCF06870)
#define MIHOYO_HYG_UI_SERIALIZEDFIELD_GETSINGLEOBJECT_OFFSET UNITYSDK_OFFSET(0xCF06A10)
#define MIHOYO_HYG_UI_SERIALIZEDFIELD_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0xCF06EE0)
#define MIHOYO_HYG_UI_SERIALIZEDFIELD_SETMULTIOBJECT_OFFSET UNITYSDK_OFFSET(0xCF06740)
#define MIHOYO_HYG_UI_SERIALIZEDFIELD_SETOBJECT_OFFSET UNITYSDK_OFFSET(0xCF06E30)
#define MIHOYO_HYG_UI_SERIALIZEDFIELD_SETTYPENAME_OFFSET UNITYSDK_OFFSET(0xCF06D70)
#define MIHOYO_HYG_UI_SERIALIZEDFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0xCF06E20)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int SerializedField_TypeDefinitionIndex = 16770;

	class SerializedField : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::miHoYo::HYG::UI::SerializedField_SerializedType type; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* stringValue; // 0x20
		::UnityEngine::Object* objectValue; // 0x28
		::Il2CppArray<::UnityEngine::Object*>* multiObjectValues; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SERIALIZEDFIELD__CTOR_OFFSET))(this);
		}

		::System::Void SetMultiObject(::System::Int32 A49D34EC4D431153, ::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SERIALIZEDFIELD_SETMULTIOBJECT_OFFSET))(this, A49D34EC4D431153, E6305A864FEE47A4);
		}

		::UnityEngine::Object* GetObject()
		{
			return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SERIALIZEDFIELD_GETOBJECT_OFFSET))(this);
		}

		::System::Void SetTypeName(::miHoYo::HYG::UI::SerializedField_SerializedType F001312809ED3B48, ::System::String* F4332CE61B24CE2F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::SerializedField_SerializedType, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SERIALIZEDFIELD_SETTYPENAME_OFFSET))(this, F001312809ED3B48, F4332CE61B24CE2F);
		}

		::UnityEngine::Object* GetMultiObject(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SERIALIZEDFIELD_GETMULTIOBJECT_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::Object* GetSingleObject()
		{
			return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SERIALIZEDFIELD_GETSINGLEOBJECT_OFFSET))(this);
		}

		::System::Void SetObject(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SERIALIZEDFIELD_SETOBJECT_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* GetTypeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SERIALIZEDFIELD_GETTYPENAME_OFFSET))(this);
		}
	};
}
