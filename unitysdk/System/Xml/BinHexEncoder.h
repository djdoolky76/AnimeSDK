#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Xml { class XmlWriter; }

#define SYSTEM_XML_BINHEXENCODER_ENCODE_1_OFFSET UNITYSDK_OFFSET(0x1496F150)
#define SYSTEM_XML_BINHEXENCODER_ENCODE_2_OFFSET UNITYSDK_OFFSET(0x1496F310)
#define SYSTEM_XML_BINHEXENCODER_ENCODE_OFFSET UNITYSDK_OFFSET(0x1496EFD0)

namespace System::Xml
{
	inline static constexpr unsigned int BinHexEncoder_TypeDefinitionIndex = 51143;

	class BinHexEncoder : public ::System::Object
	{
	public:
		static ::System::Int32 Encode(::Il2CppArray<::System::Byte>* B67BA9B99DFB990E, ::System::Int32 E28BF482C465CC25, ::System::Int32 A8641AFB2F850245, ::Il2CppArray<::System::Char>* B94285392F66C2AD)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINHEXENCODER_ENCODE_OFFSET))(B67BA9B99DFB990E, E28BF482C465CC25, A8641AFB2F850245, B94285392F66C2AD);
		}

		static ::System::Void Encode_1(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245, ::System::Xml::XmlWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINHEXENCODER_ENCODE_1_OFFSET))(BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245, B206610914361C19);
		}

		static ::System::String* Encode_2(::Il2CppArray<::System::Byte>* B67BA9B99DFB990E, ::System::Int32 E28BF482C465CC25, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_BINHEXENCODER_ENCODE_2_OFFSET))(B67BA9B99DFB990E, E28BF482C465CC25, A8641AFB2F850245);
		}
	};
}
