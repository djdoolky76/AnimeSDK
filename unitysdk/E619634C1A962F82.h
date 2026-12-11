#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }

#define E619634C1A962F82_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x8B60280)
#define E619634C1A962F82_BCC146DD2A7E4730_OFFSET UNITYSDK_OFFSET(0x8B5FFF0)
#define E619634C1A962F82_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0x8B5FFE0)
#define E619634C1A962F82__CCTOR_OFFSET UNITYSDK_OFFSET(0x8B5FF10)
#define E619634C1A962F82__CTOR_OFFSET UNITYSDK_OFFSET(0x8B5FF50)

inline static constexpr unsigned int E619634C1A962F82_TypeDefinitionIndex = 20566;

class E619634C1A962F82 : public ::System::Object
{
public:
	static ::System::Text::StringBuilder** StaticGet_AC2EFDCCDFB4D243()
	{
		return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(E619634C1A962F82_TypeDefinitionIndex)->GetStaticField(0x7298, 2);
	}
	::System::Collections::Generic::List_1<::System::String*>* FC307E66536D7583; // 0x10

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E619634C1A962F82__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E619634C1A962F82__CTOR_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E619634C1A962F82_F50FA0F78711FA2F_OFFSET))(this);
	}

	::E619634C1A962F82* BCC146DD2A7E4730()
	{
		return ((::E619634C1A962F82*(*)(::PVOID))((::PBYTE)hIl2Cpp + E619634C1A962F82_BCC146DD2A7E4730_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E619634C1A962F82_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
