#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Reflection { class PropertyInfo; }

#define F174C03EBAF16807_EB2A24B81F20DC6F_OFFSET UNITYSDK_OFFSET(0x13CC3590)
#define F174C03EBAF16807__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CC8270)

inline static constexpr unsigned int F174C03EBAF16807_TypeDefinitionIndex = 60807;

class F174C03EBAF16807 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Reflection::PropertyInfo*>** StaticGet_A6FB94FF4FEE9C68()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Reflection::PropertyInfo*>**)Il2CppClass::FromTypeDefinitionIndex(F174C03EBAF16807_TypeDefinitionIndex)->GetStaticField(0x22C40, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F174C03EBAF16807__CCTOR_OFFSET))();
	}

	static ::System::Object* EB2A24B81F20DC6F(::System::Object* E195662459BB85EA)
	{
		return ((::System::Object*(*)(::System::Object*))((::PBYTE)hIl2Cpp + F174C03EBAF16807_EB2A24B81F20DC6F_OFFSET))(E195662459BB85EA);
	}
};
