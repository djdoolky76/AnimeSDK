#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class IDictionary; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F6E7BB88EE74FFC7_A63E7F4492F7FC3C_OFFSET UNITYSDK_OFFSET(0xD27A2A0)
#define F6E7BB88EE74FFC7_BA041B79FC042123_OFFSET UNITYSDK_OFFSET(0xD27A4A0)
#define F6E7BB88EE74FFC7__CCTOR_OFFSET UNITYSDK_OFFSET(0xD27A410)

inline static constexpr unsigned int F6E7BB88EE74FFC7_TypeDefinitionIndex = 17795;

class F6E7BB88EE74FFC7 : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Collections::IDictionary*>** StaticGet_F74CAA39F6EA7F50()
	{
		return (::System::Collections::Generic::List_1<::System::Collections::IDictionary*>**)Il2CppClass::FromTypeDefinitionIndex(F6E7BB88EE74FFC7_TypeDefinitionIndex)->GetStaticField(0x108C8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F6E7BB88EE74FFC7__CCTOR_OFFSET))();
	}

	static ::System::Void A63E7F4492F7FC3C(::System::Collections::IDictionary* ED7F41EBF8F99B86)
	{
		return ((::System::Void(*)(::System::Collections::IDictionary*))((::PBYTE)hIl2Cpp + F6E7BB88EE74FFC7_A63E7F4492F7FC3C_OFFSET))(ED7F41EBF8F99B86);
	}

	static ::System::Void BA041B79FC042123()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F6E7BB88EE74FFC7_BA041B79FC042123_OFFSET))();
	}
};
