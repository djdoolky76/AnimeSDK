#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mono::Btls { class MonoBtlsX509Name; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define MONO_BTLS_MONOBTLSUTILS_APPENDENTRY_OFFSET UNITYSDK_OFFSET(0x14645350)
#define MONO_BTLS_MONOBTLSUTILS_COMPARE_OFFSET UNITYSDK_OFFSET(0x14645650)
#define MONO_BTLS_MONOBTLSUTILS_FORMATNAME_OFFSET UNITYSDK_OFFSET(0x14645220)
#define MONO_BTLS_MONOBTLSUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x146455C0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsUtils_TypeDefinitionIndex = 49708;

	class MonoBtlsUtils : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Byte>** StaticGet_emailOid()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(MonoBtlsUtils_TypeDefinitionIndex)->GetStaticField(0x26B78, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSUTILS__CCTOR_OFFSET))();
		}

		static ::System::String* FormatName(::Mono::Btls::MonoBtlsX509Name* E72BDBB74FF9E4A2, ::System::Boolean FD280E6B066D5593, ::System::String* E4ED45A279B62AB2, ::System::Boolean F19B95EC3EB6E8B7)
		{
			return ((::System::String*(*)(::Mono::Btls::MonoBtlsX509Name*, ::System::Boolean, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSUTILS_FORMATNAME_OFFSET))(E72BDBB74FF9E4A2, FD280E6B066D5593, E4ED45A279B62AB2, F19B95EC3EB6E8B7);
		}

		static ::System::Boolean Compare(::Il2CppArray<::System::Byte>* BF834F5665C88EA2, ::Il2CppArray<::System::Byte>* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSUTILS_COMPARE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Boolean AppendEntry(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::Mono::Btls::MonoBtlsX509Name* E72BDBB74FF9E4A2, ::System::Int32 A49D34EC4D431153, ::System::String* E4ED45A279B62AB2, ::System::Boolean F19B95EC3EB6E8B7)
		{
			return ((::System::Boolean(*)(::System::Text::StringBuilder*, ::Mono::Btls::MonoBtlsX509Name*, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSUTILS_APPENDENTRY_OFFSET))(F6B9AE4BB8478CD7, E72BDBB74FF9E4A2, A49D34EC4D431153, E4ED45A279B62AB2, F19B95EC3EB6E8B7);
		}
	};
}
