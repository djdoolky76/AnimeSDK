#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/XmlCharType.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { class String; }

#define SYSTEM_XML_VALIDATENAMES_GETINVALIDNAMEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x149A8ED0)
#define SYSTEM_XML_VALIDATENAMES_ISNAMENONAMESPACES_OFFSET UNITYSDK_OFFSET(0x149A9580)
#define SYSTEM_XML_VALIDATENAMES_PARSENAMENONAMESPACES_OFFSET UNITYSDK_OFFSET(0x149A95F0)
#define SYSTEM_XML_VALIDATENAMES_PARSENCNAME_1_OFFSET UNITYSDK_OFFSET(0x149A8E80)
#define SYSTEM_XML_VALIDATENAMES_PARSENCNAME_OFFSET UNITYSDK_OFFSET(0x149A8BC0)
#define SYSTEM_XML_VALIDATENAMES_PARSENMTOKENNONAMESPACES_OFFSET UNITYSDK_OFFSET(0x149A8D30)
#define SYSTEM_XML_VALIDATENAMES_PARSENMTOKEN_OFFSET UNITYSDK_OFFSET(0x149A9180)
#define SYSTEM_XML_VALIDATENAMES_PARSEQNAMETHROW_OFFSET UNITYSDK_OFFSET(0x149A9960)
#define SYSTEM_XML_VALIDATENAMES_PARSEQNAME_OFFSET UNITYSDK_OFFSET(0x149A94B0)
#define SYSTEM_XML_VALIDATENAMES_SPLITQNAME_OFFSET UNITYSDK_OFFSET(0x149A97D0)
#define SYSTEM_XML_VALIDATENAMES_THROWINVALIDNAME_OFFSET UNITYSDK_OFFSET(0x149A92C0)
#define SYSTEM_XML_VALIDATENAMES__CCTOR_OFFSET UNITYSDK_OFFSET(0x149A8B90)

namespace System::Xml
{
	inline static constexpr unsigned int ValidateNames_TypeDefinitionIndex = 51221;

	class ValidateNames : public ::System::Object
	{
	public:
		static ::System::Xml::XmlCharType* StaticGet_xmlCharType()
		{
			return (::System::Xml::XmlCharType*)Il2CppClass::FromTypeDefinitionIndex(ValidateNames_TypeDefinitionIndex)->GetStaticField(0x26B00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_VALIDATENAMES__CCTOR_OFFSET))();
		}

		static ::System::Int32 ParseNCName(::System::String* F26414C46C419C55, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_VALIDATENAMES_PARSENCNAME_OFFSET))(F26414C46C419C55, A9B543FB0CE9D405);
		}

		static ::System::Int32 ParseNmtokenNoNamespaces(::System::String* F26414C46C419C55, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_VALIDATENAMES_PARSENMTOKENNONAMESPACES_OFFSET))(F26414C46C419C55, A9B543FB0CE9D405);
		}

		static ::System::Int32 ParseNCName_1(::System::String* F26414C46C419C55)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_VALIDATENAMES_PARSENCNAME_1_OFFSET))(F26414C46C419C55);
		}

		static ::System::Exception* GetInvalidNameException(::System::String* F26414C46C419C55, ::System::Int32 AF3D995211B723C6, ::System::Int32 FB1D5730312B740A)
		{
			return ((::System::Exception*(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_VALIDATENAMES_GETINVALIDNAMEEXCEPTION_OFFSET))(F26414C46C419C55, AF3D995211B723C6, FB1D5730312B740A);
		}

		static ::System::Int32 ParseNmtoken(::System::String* F26414C46C419C55, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_VALIDATENAMES_PARSENMTOKEN_OFFSET))(F26414C46C419C55, A9B543FB0CE9D405);
		}

		static ::System::Void ThrowInvalidName(::System::String* F26414C46C419C55, ::System::Int32 AF3D995211B723C6, ::System::Int32 FB1D5730312B740A)
		{
			return ((::System::Void(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_VALIDATENAMES_THROWINVALIDNAME_OFFSET))(F26414C46C419C55, AF3D995211B723C6, FB1D5730312B740A);
		}

		static ::System::Int32 ParseQName(::System::String* F26414C46C419C55, ::System::Int32 A9B543FB0CE9D405, ::System::Int32& A0D471C3718A9D5E)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_XML_VALIDATENAMES_PARSEQNAME_OFFSET))(F26414C46C419C55, A9B543FB0CE9D405, A0D471C3718A9D5E);
		}

		static ::System::Boolean IsNameNoNamespaces(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_VALIDATENAMES_ISNAMENONAMESPACES_OFFSET))(F26414C46C419C55);
		}

		static ::System::Void SplitQName(::System::String* E72BDBB74FF9E4A2, ::System::String*& EBD30E67C619EA94, ::System::String*& E1AD6D03225EB67A)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_XML_VALIDATENAMES_SPLITQNAME_OFFSET))(E72BDBB74FF9E4A2, EBD30E67C619EA94, E1AD6D03225EB67A);
		}

		static ::System::Int32 ParseNameNoNamespaces(::System::String* F26414C46C419C55, ::System::Int32 A9B543FB0CE9D405)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_VALIDATENAMES_PARSENAMENONAMESPACES_OFFSET))(F26414C46C419C55, A9B543FB0CE9D405);
		}

		static ::System::Void ParseQNameThrow(::System::String* F26414C46C419C55, ::System::String*& EBD30E67C619EA94, ::System::String*& FBB7F30DDE54DC56)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_XML_VALIDATENAMES_PARSEQNAMETHROW_OFFSET))(F26414C46C419C55, EBD30E67C619EA94, FBB7F30DDE54DC56);
		}
	};
}
