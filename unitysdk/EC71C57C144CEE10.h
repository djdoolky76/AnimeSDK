#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Input { class NaviLink; }
namespace miHoYo::HYG::Input { class UINavigation; }

#define EC71C57C144CEE10_A716AAA74347AF9A_OFFSET UNITYSDK_OFFSET(0xB439920)
#define EC71C57C144CEE10_A90E3EC2DC93D4FB_OFFSET UNITYSDK_OFFSET(0xB439260)
#define EC71C57C144CEE10_B3BB330C536DB149_OFFSET UNITYSDK_OFFSET(0xB439D00)
#define EC71C57C144CEE10_B66B8D1FDE7AD8A4_OFFSET UNITYSDK_OFFSET(0xB439470)
#define EC71C57C144CEE10_EAE857F07D51738D_OFFSET UNITYSDK_OFFSET(0xB439750)
#define EC71C57C144CEE10_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xB439B60)
#define EC71C57C144CEE10__CCTOR_OFFSET UNITYSDK_OFFSET(0xB4393A0)

inline static constexpr unsigned int EC71C57C144CEE10_TypeDefinitionIndex = 852;

class EC71C57C144CEE10 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Input::UINavigation*>** StaticGet_B2D68C293358259C()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Input::UINavigation*>**)Il2CppClass::FromTypeDefinitionIndex(EC71C57C144CEE10_TypeDefinitionIndex)->GetStaticField(0xC3F0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Input::NaviLink*>*>** StaticGet_F955812B0E999941()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Input::NaviLink*>*>**)Il2CppClass::FromTypeDefinitionIndex(EC71C57C144CEE10_TypeDefinitionIndex)->GetStaticField(0xC3F8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EC71C57C144CEE10__CCTOR_OFFSET))();
	}

	static ::miHoYo::HYG::Input::UINavigation* A90E3EC2DC93D4FB(::System::String* AB8D52812E9FAAEE)
	{
		return ((::miHoYo::HYG::Input::UINavigation*(*)(::System::String*))((::PBYTE)hIl2Cpp + EC71C57C144CEE10_A90E3EC2DC93D4FB_OFFSET))(AB8D52812E9FAAEE);
	}

	static ::System::Void B66B8D1FDE7AD8A4(::System::String* AB8D52812E9FAAEE, ::miHoYo::HYG::Input::UINavigation* B689296A1EA608B3)
	{
		return ((::System::Void(*)(::System::String*, ::miHoYo::HYG::Input::UINavigation*))((::PBYTE)hIl2Cpp + EC71C57C144CEE10_B66B8D1FDE7AD8A4_OFFSET))(AB8D52812E9FAAEE, B689296A1EA608B3);
	}

	static ::System::Void EAE857F07D51738D(::System::String* A88EED4E527DF976, ::miHoYo::HYG::Input::NaviLink* A03F48893F9DC821)
	{
		return ((::System::Void(*)(::System::String*, ::miHoYo::HYG::Input::NaviLink*))((::PBYTE)hIl2Cpp + EC71C57C144CEE10_EAE857F07D51738D_OFFSET))(A88EED4E527DF976, A03F48893F9DC821);
	}

	static ::System::Void A716AAA74347AF9A(::System::String* AB8D52812E9FAAEE, ::miHoYo::HYG::Input::UINavigation* B689296A1EA608B3)
	{
		return ((::System::Void(*)(::System::String*, ::miHoYo::HYG::Input::UINavigation*))((::PBYTE)hIl2Cpp + EC71C57C144CEE10_A716AAA74347AF9A_OFFSET))(AB8D52812E9FAAEE, B689296A1EA608B3);
	}

	static ::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EC71C57C144CEE10_F9F7B2FD87445509_OFFSET))();
	}

	static ::System::Void B3BB330C536DB149(::System::String* A88EED4E527DF976, ::miHoYo::HYG::Input::NaviLink* A03F48893F9DC821)
	{
		return ((::System::Void(*)(::System::String*, ::miHoYo::HYG::Input::NaviLink*))((::PBYTE)hIl2Cpp + EC71C57C144CEE10_B3BB330C536DB149_OFFSET))(A88EED4E527DF976, A03F48893F9DC821);
	}
};
