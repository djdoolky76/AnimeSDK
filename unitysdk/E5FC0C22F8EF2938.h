#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::HYGCamera::Template { class CameraMoveConfig; }

#define E5FC0C22F8EF2938_E2B444C7D1A6EE67_OFFSET UNITYSDK_OFFSET(0xC7CF170)
#define E5FC0C22F8EF2938_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xC7CF020)
#define E5FC0C22F8EF2938__CCTOR_OFFSET UNITYSDK_OFFSET(0xC7CEFA0)

inline static constexpr unsigned int E5FC0C22F8EF2938_TypeDefinitionIndex = 14298;

class E5FC0C22F8EF2938 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::HYGCamera::Template::CameraMoveConfig*>** StaticGet_F336FB637EB8D1C6()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::HYGCamera::Template::CameraMoveConfig*>**)Il2CppClass::FromTypeDefinitionIndex(E5FC0C22F8EF2938_TypeDefinitionIndex)->GetStaticField(0xFAD0, 2);
	}
	// static const ::System::String* EAA85E60AA6478C8; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E5FC0C22F8EF2938__CCTOR_OFFSET))();
	}

	static ::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E5FC0C22F8EF2938_F9F7B2FD87445509_OFFSET))();
	}

	static ::miHoYo::HYG::HYGCamera::Template::CameraMoveConfig* E2B444C7D1A6EE67(::System::UInt32 F91819856C862CCF)
	{
		return ((::miHoYo::HYG::HYGCamera::Template::CameraMoveConfig*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + E5FC0C22F8EF2938_E2B444C7D1A6EE67_OFFSET))(F91819856C862CCF);
	}
};
