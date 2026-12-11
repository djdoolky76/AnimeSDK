#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/JsonNameTable.h"

namespace System { class Object; }
namespace System { class String; }

#define NEWTONSOFT_JSON_DEFAULTJSONNAMETABLE_ADDENTRY_OFFSET UNITYSDK_OFFSET(0x14403F20)
#define NEWTONSOFT_JSON_DEFAULTJSONNAMETABLE_ADD_OFFSET UNITYSDK_OFFSET(0x143F6B00)
#define NEWTONSOFT_JSON_DEFAULTJSONNAMETABLE_GET_OFFSET UNITYSDK_OFFSET(0x14404000)
#define NEWTONSOFT_JSON_DEFAULTJSONNAMETABLE_GROW_OFFSET UNITYSDK_OFFSET(0x14403DC0)
#define NEWTONSOFT_JSON_DEFAULTJSONNAMETABLE_TEXTEQUALS_OFFSET UNITYSDK_OFFSET(0x14403CD0)
#define NEWTONSOFT_JSON_DEFAULTJSONNAMETABLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14404260)
#define NEWTONSOFT_JSON_DEFAULTJSONNAMETABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x143F29B0)

namespace Newtonsoft::Json
{
	inline static constexpr unsigned int DefaultJsonNameTable_TypeDefinitionIndex = 55386;

	class DefaultJsonNameTable : public ::Newtonsoft::Json::JsonNameTable
	{
	public:
		static ::System::Int32* StaticGet_HashCodeRandomizer()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DefaultJsonNameTable_TypeDefinitionIndex)->GetStaticField(0xA03C, 1);
		}
		::Il2CppArray<::System::Object*>* _entries; // 0x10
		::System::Int32 _mask; // 0x18
		::System::Int32 _count; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_DEFAULTJSONNAMETABLE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_DEFAULTJSONNAMETABLE__CCTOR_OFFSET))();
		}

		static ::System::Boolean TextEquals(::System::String* B1482D17CB33A2D0, ::Il2CppArray<::System::Char>* E3723668E456CA61, ::System::Int32 F0BA53455A2B87B0, ::System::Int32 FC9604F6FD00293D)
		{
			return ((::System::Boolean(*)(::System::String*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_DEFAULTJSONNAMETABLE_TEXTEQUALS_OFFSET))(B1482D17CB33A2D0, E3723668E456CA61, F0BA53455A2B87B0, FC9604F6FD00293D);
		}

		::System::Void Grow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_DEFAULTJSONNAMETABLE_GROW_OFFSET))(this);
		}

		::System::String* Add(::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_DEFAULTJSONNAMETABLE_ADD_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::String* Get(::Il2CppArray<::System::Char>* A4976DFCF4542F84, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::String*(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_DEFAULTJSONNAMETABLE_GET_OFFSET))(this, A4976DFCF4542F84, BE821AEA28752116, A766843D968F3F74);
		}

		::System::String* AddEntry(::System::String* B672955B96487E21, ::System::Int32 FF54D804B60E0384)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_DEFAULTJSONNAMETABLE_ADDENTRY_OFFSET))(this, B672955B96487E21, FF54D804B60E0384);
		}
	};
}
