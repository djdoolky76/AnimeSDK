#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class LLMBazzarPhotoCommentRsp; }
namespace System { template <typename T> class Action_1; }

#define E46BCDFBADE86814_E94400D7AB1C8C0F_BC7A6FBDBEBAB6A8_OFFSET UNITYSDK_OFFSET(0xA96AE40)
#define E46BCDFBADE86814_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA96ADF0)
#define E46BCDFBADE86814_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA96AE30)

inline static constexpr unsigned int E46BCDFBADE86814_E94400D7AB1C8C0F_TypeDefinitionIndex = 3665;

class E46BCDFBADE86814_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::E46BCDFBADE86814_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E46BCDFBADE86814_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E46BCDFBADE86814_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xAC90, 2);
	}
	static ::System::Action_1<::Proto::LLMBazzarPhotoCommentRsp*>** StaticGet_E4D75C67AE4BCE2C()
	{
		return (::System::Action_1<::Proto::LLMBazzarPhotoCommentRsp*>**)Il2CppClass::FromTypeDefinitionIndex(E46BCDFBADE86814_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xAC98, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E46BCDFBADE86814_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E46BCDFBADE86814_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void BC7A6FBDBEBAB6A8(::Proto::LLMBazzarPhotoCommentRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::LLMBazzarPhotoCommentRsp*))((::PBYTE)hIl2Cpp + E46BCDFBADE86814_E94400D7AB1C8C0F_BC7A6FBDBEBAB6A8_OFFSET))(this, B211F7802949BF11);
	}
};
