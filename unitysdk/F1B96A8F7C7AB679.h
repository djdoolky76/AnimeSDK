#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BAB11DA6E480F230;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define F1B96A8F7C7AB679_AB817FD74D402A5C_OFFSET UNITYSDK_OFFSET(0xA7BCB60)
#define F1B96A8F7C7AB679__CCTOR_OFFSET UNITYSDK_OFFSET(0xA7BCCD0)

inline static constexpr unsigned int F1B96A8F7C7AB679_TypeDefinitionIndex = 3014;

class F1B96A8F7C7AB679 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::BAB11DA6E480F230*>*>** StaticGet_F336FB637EB8D1C6()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::BAB11DA6E480F230*>*>**)Il2CppClass::FromTypeDefinitionIndex(F1B96A8F7C7AB679_TypeDefinitionIndex)->GetStaticField(0xA940, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F1B96A8F7C7AB679__CCTOR_OFFSET))();
	}

	static ::System::Int64 AB817FD74D402A5C(::System::String* BCE7ABB9696C7107)
	{
		return ((::System::Int64(*)(::System::String*))((::PBYTE)hIl2Cpp + F1B96A8F7C7AB679_AB817FD74D402A5C_OFFSET))(BCE7ABB9696C7107);
	}
};
