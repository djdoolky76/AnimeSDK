#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Http/Headers/NameValueHeaderValue.h"
#include "unitysdk/System/Net/Http/Headers/Token.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Net::Http::Headers { class Lexer; }

#define SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x147D00D0)
#define SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x147CFE70)
#define SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0x147CFD20)
#define SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE_SYSTEM_ICLONEABLE_CLONE_OFFSET UNITYSDK_OFFSET(0x147D0300)
#define SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x147CFFD0)
#define SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE_TRYPARSEELEMENT_OFFSET UNITYSDK_OFFSET(0x147D0350)
#define SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x147CFDD0)
#define SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x147C1420)
#define SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x147D0650)
#define SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x147CFB00)

namespace System::Net::Http::Headers
{
	inline static constexpr unsigned int NameValueWithParametersHeaderValue_TypeDefinitionIndex = 59829;

	class NameValueWithParametersHeaderValue : public ::System::Net::Http::Headers::NameValueHeaderValue
	{
	public:
		::System::Collections::Generic::List_1<::System::Net::Http::Headers::NameValueHeaderValue*>* parameters; // 0x20

		::System::Void _ctor(::System::Net::Http::Headers::NameValueWithParametersHeaderValue* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::Headers::NameValueWithParametersHeaderValue*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE__CTOR_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void _ctor_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE__CTOR_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE__CTOR_2_OFFSET))(this);
		}

		::System::Collections::Generic::ICollection_1<::System::Net::Http::Headers::NameValueHeaderValue*>* get_Parameters()
		{
			return ((::System::Collections::Generic::ICollection_1<::System::Net::Http::Headers::NameValueHeaderValue*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE_GET_PARAMETERS_OFFSET))(this);
		}

		static ::System::Boolean TryParse(::System::String* ED98CF975E7FF3B0, ::System::Int32 A8919282A0BC888F, ::System::Collections::Generic::List_1<::System::Net::Http::Headers::NameValueWithParametersHeaderValue*>*& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Int32, ::System::Collections::Generic::List_1<::System::Net::Http::Headers::NameValueWithParametersHeaderValue*>*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE_TRYPARSE_OFFSET))(ED98CF975E7FF3B0, A8919282A0BC888F, EA4F97DD668BF1E6);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Object* System_ICloneable_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE_SYSTEM_ICLONEABLE_CLONE_OFFSET))(this);
		}

		static ::System::Boolean TryParseElement(::System::Net::Http::Headers::Lexer* B6E4B733CC6A4BB3, ::System::Net::Http::Headers::NameValueWithParametersHeaderValue*& EC1EDEDAC434291E, ::System::Net::Http::Headers::Token& E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::System::Net::Http::Headers::Lexer*, ::System::Net::Http::Headers::NameValueWithParametersHeaderValue*&, ::System::Net::Http::Headers::Token&))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_NAMEVALUEWITHPARAMETERSHEADERVALUE_TRYPARSEELEMENT_OFFSET))(B6E4B733CC6A4BB3, EC1EDEDAC434291E, E3528DD04464D710);
		}
	};
}
