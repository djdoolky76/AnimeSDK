#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }
namespace System::Globalization { class DateTimeFormatInfo; }
namespace System::Text { class Encoding; }

#define SYSTEM_SECURITY_CRYPTOGRAPHY_DERSEQUENCEREADER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14667210)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DERSEQUENCEREADER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14667250)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DERSEQUENCEREADER___C__READT61STRING_B__45_0_OFFSET UNITYSDK_OFFSET(0x14667260)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DERSEQUENCEREADER___C__READT61STRING_B__45_1_OFFSET UNITYSDK_OFFSET(0x146672C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DERSEQUENCEREADER___C__READTIME_B__51_0_OFFSET UNITYSDK_OFFSET(0x14667320)

namespace System::Security::Cryptography
{
	inline static constexpr unsigned int DerSequenceReader___c_TypeDefinitionIndex = 49777;

	class DerSequenceReader___c : public ::System::Object
	{
	public:
		static ::System::Func_1<::System::Globalization::DateTimeFormatInfo*>** StaticGet___9__51_0()
		{
			return (::System::Func_1<::System::Globalization::DateTimeFormatInfo*>**)Il2CppClass::FromTypeDefinitionIndex(DerSequenceReader___c_TypeDefinitionIndex)->GetStaticField(0x26EC0, 2);
		}
		static ::System::Func_1<::System::Text::Encoding*>** StaticGet___9__45_0()
		{
			return (::System::Func_1<::System::Text::Encoding*>**)Il2CppClass::FromTypeDefinitionIndex(DerSequenceReader___c_TypeDefinitionIndex)->GetStaticField(0x26EC8, 2);
		}
		static ::System::Func_1<::System::Text::Encoding*>** StaticGet___9__45_1()
		{
			return (::System::Func_1<::System::Text::Encoding*>**)Il2CppClass::FromTypeDefinitionIndex(DerSequenceReader___c_TypeDefinitionIndex)->GetStaticField(0x26ED0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DerSequenceReader___c_TypeDefinitionIndex)->GetStaticField(0x26ED8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_DERSEQUENCEREADER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_DERSEQUENCEREADER___C__CTOR_OFFSET))(this);
		}

		::System::Text::Encoding* _ReadT61String_b__45_0()
		{
			return ((::System::Text::Encoding*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_DERSEQUENCEREADER___C__READT61STRING_B__45_0_OFFSET))(this);
		}

		::System::Text::Encoding* _ReadT61String_b__45_1()
		{
			return ((::System::Text::Encoding*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_DERSEQUENCEREADER___C__READT61STRING_B__45_1_OFFSET))(this);
		}

		::System::Globalization::DateTimeFormatInfo* _ReadTime_b__51_0()
		{
			return ((::System::Globalization::DateTimeFormatInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_DERSEQUENCEREADER___C__READTIME_B__51_0_OFFSET))(this);
		}
	};
}
