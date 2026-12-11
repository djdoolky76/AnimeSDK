#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define SYSTEM_IO_TEXTWRITER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x142E0900)
#define SYSTEM_IO_TEXTWRITER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x142E0940)
#define SYSTEM_IO_TEXTWRITER___C__FLUSHASYNC_B__67_0_OFFSET UNITYSDK_OFFSET(0x142E0B10)
#define SYSTEM_IO_TEXTWRITER___C__WRITEASYNC_B__57_0_OFFSET UNITYSDK_OFFSET(0x142E0950)
#define SYSTEM_IO_TEXTWRITER___C__WRITEASYNC_B__59_0_OFFSET UNITYSDK_OFFSET(0x142E09E0)
#define SYSTEM_IO_TEXTWRITER___C__WRITELINEASYNC_B__62_0_OFFSET UNITYSDK_OFFSET(0x142E0A80)

namespace System::IO
{
	inline static constexpr unsigned int TextWriter___c_TypeDefinitionIndex = 42791;

	class TextWriter___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::System::Object*>** StaticGet___9__59_0()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TextWriter___c_TypeDefinitionIndex)->GetStaticField(0x2CB00, 2);
		}
		static ::System::Action_1<::System::Object*>** StaticGet___9__57_0()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TextWriter___c_TypeDefinitionIndex)->GetStaticField(0x2CB08, 2);
		}
		static ::System::Action_1<::System::Object*>** StaticGet___9__67_0()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TextWriter___c_TypeDefinitionIndex)->GetStaticField(0x2CB10, 2);
		}
		static ::System::Action_1<::System::Object*>** StaticGet___9__62_0()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(TextWriter___c_TypeDefinitionIndex)->GetStaticField(0x2CB18, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TextWriter___c_TypeDefinitionIndex)->GetStaticField(0x2CB20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTWRITER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTWRITER___C__CTOR_OFFSET))(this);
		}

		::System::Void _WriteAsync_b__57_0(::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTWRITER___C__WRITEASYNC_B__57_0_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void _WriteAsync_b__59_0(::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTWRITER___C__WRITEASYNC_B__59_0_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void _WriteLineAsync_b__62_0(::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTWRITER___C__WRITELINEASYNC_B__62_0_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void _FlushAsync_b__67_0(::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_IO_TEXTWRITER___C__FLUSHASYNC_B__67_0_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}
