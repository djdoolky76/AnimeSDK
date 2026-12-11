#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_XML_HWSTACK_ADDTOTOP_OFFSET UNITYSDK_OFFSET(0x14969730)
#define SYSTEM_XML_HWSTACK_CLONE_OFFSET UNITYSDK_OFFSET(0x14969410)
#define SYSTEM_XML_HWSTACK_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14969260)
#define SYSTEM_XML_HWSTACK_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x149692D0)
#define SYSTEM_XML_HWSTACK_PEEK_OFFSET UNITYSDK_OFFSET(0x149693D0)
#define SYSTEM_XML_HWSTACK_POP_OFFSET UNITYSDK_OFFSET(0x149692E0)
#define SYSTEM_XML_HWSTACK_PUSH_OFFSET UNITYSDK_OFFSET(0x14969520)
#define SYSTEM_XML_HWSTACK_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x14969330)
#define SYSTEM_XML_HWSTACK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x149696F0)
#define SYSTEM_XML_HWSTACK__CTOR_2_OFFSET UNITYSDK_OFFSET(0x149694C0)
#define SYSTEM_XML_HWSTACK__CTOR_OFFSET UNITYSDK_OFFSET(0x149694E0)

namespace System::Xml
{
	inline static constexpr unsigned int HWStack_TypeDefinitionIndex = 51126;

	class HWStack : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* stack; // 0x10
		::System::Int32 limit; // 0x18
		::System::Int32 growthRate; // 0x1C
		::System::Int32 size; // 0x20
		::System::Int32 used; // 0x24

		::System::Void _ctor(::System::Int32 AF0878DFF499CCBB, ::System::Int32 B78658AAF80688FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_HWSTACK__CTOR_OFFSET))(this, AF0878DFF499CCBB, B78658AAF80688FD);
		}

		::System::Void _ctor_1(::System::Int32 AF0878DFF499CCBB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_HWSTACK__CTOR_1_OFFSET))(this, AF0878DFF499CCBB);
		}

		::System::Void _ctor_2(::Il2CppArray<::System::Object*>* B8940521042FFDE7, ::System::Int32 B8AE62CE73346E42, ::System::Int32 B6221E06A3A02A85, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_HWSTACK__CTOR_2_OFFSET))(this, B8940521042FFDE7, B8AE62CE73346E42, B6221E06A3A02A85, F0C4195D45FF4AC5);
		}

		::System::Object* get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_HWSTACK_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_HWSTACK_GET_LENGTH_OFFSET))(this);
		}

		::System::Object* Pop()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_HWSTACK_POP_OFFSET))(this);
		}

		::System::Void set_Item(::System::Int32 A49D34EC4D431153, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_HWSTACK_SET_ITEM_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Object* Peek()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_HWSTACK_PEEK_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_HWSTACK_CLONE_OFFSET))(this);
		}

		::System::Object* Push()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_HWSTACK_PUSH_OFFSET))(this);
		}

		::System::Void AddToTop(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_HWSTACK_ADDTOTOP_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
