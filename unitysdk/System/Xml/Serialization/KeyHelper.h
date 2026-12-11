#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_XML_SERIALIZATION_KEYHELPER_ADDFIELD_1_OFFSET UNITYSDK_OFFSET(0x149B5CA0)
#define SYSTEM_XML_SERIALIZATION_KEYHELPER_ADDFIELD_2_OFFSET UNITYSDK_OFFSET(0x149B5DB0)
#define SYSTEM_XML_SERIALIZATION_KEYHELPER_ADDFIELD_3_OFFSET UNITYSDK_OFFSET(0x149B5E30)
#define SYSTEM_XML_SERIALIZATION_KEYHELPER_ADDFIELD_4_OFFSET UNITYSDK_OFFSET(0x149B5EB0)
#define SYSTEM_XML_SERIALIZATION_KEYHELPER_ADDFIELD_5_OFFSET UNITYSDK_OFFSET(0x149B5F00)
#define SYSTEM_XML_SERIALIZATION_KEYHELPER_ADDFIELD_OFFSET UNITYSDK_OFFSET(0x149B5C90)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int KeyHelper_TypeDefinitionIndex = 51237;

	class KeyHelper : public ::System::Object
	{
	public:
		static ::System::Void AddField(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Int32 FE6160C56CD6FF71, ::System::String* B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_KEYHELPER_ADDFIELD_OFFSET))(F6B9AE4BB8478CD7, FE6160C56CD6FF71, B46EDD121193FFAE);
		}

		static ::System::Void AddField_1(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Int32 FE6160C56CD6FF71, ::System::String* B46EDD121193FFAE, ::System::String* A2FAECD9014AD6F3)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_KEYHELPER_ADDFIELD_1_OFFSET))(F6B9AE4BB8478CD7, FE6160C56CD6FF71, B46EDD121193FFAE, A2FAECD9014AD6F3);
		}

		static ::System::Void AddField_2(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Int32 FE6160C56CD6FF71, ::System::Type* B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_KEYHELPER_ADDFIELD_2_OFFSET))(F6B9AE4BB8478CD7, FE6160C56CD6FF71, B46EDD121193FFAE);
		}

		static ::System::Void AddField_3(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Int32 FE6160C56CD6FF71, ::System::Int32 B46EDD121193FFAE, ::System::Int32 A2FAECD9014AD6F3)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_KEYHELPER_ADDFIELD_3_OFFSET))(F6B9AE4BB8478CD7, FE6160C56CD6FF71, B46EDD121193FFAE, A2FAECD9014AD6F3);
		}

		static ::System::Void AddField_4(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Int32 FE6160C56CD6FF71, ::System::Boolean B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_KEYHELPER_ADDFIELD_4_OFFSET))(F6B9AE4BB8478CD7, FE6160C56CD6FF71, B46EDD121193FFAE);
		}

		static ::System::Void AddField_5(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::Int32 FE6160C56CD6FF71, ::System::Boolean B46EDD121193FFAE, ::System::Boolean A2FAECD9014AD6F3)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_KEYHELPER_ADDFIELD_5_OFFSET))(F6B9AE4BB8478CD7, FE6160C56CD6FF71, B46EDD121193FFAE, A2FAECD9014AD6F3);
		}
	};
}
