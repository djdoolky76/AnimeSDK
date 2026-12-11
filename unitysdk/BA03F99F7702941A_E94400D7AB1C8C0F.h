#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class XmeisheXoidseBuyRsp; }
namespace System { template <typename T> class Action_1; }

#define BA03F99F7702941A_E94400D7AB1C8C0F_AF2D131CD574509D_OFFSET UNITYSDK_OFFSET(0xB116050)
#define BA03F99F7702941A_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB116000)
#define BA03F99F7702941A_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xB116040)

inline static constexpr unsigned int BA03F99F7702941A_E94400D7AB1C8C0F_TypeDefinitionIndex = 6397;

class BA03F99F7702941A_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::BA03F99F7702941A_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::BA03F99F7702941A_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(BA03F99F7702941A_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xBB28, 2);
	}
	static ::System::Action_1<::Proto::XmeisheXoidseBuyRsp*>** StaticGet_F37B6D3A3114EDB6()
	{
		return (::System::Action_1<::Proto::XmeisheXoidseBuyRsp*>**)Il2CppClass::FromTypeDefinitionIndex(BA03F99F7702941A_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xBB30, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BA03F99F7702941A_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA03F99F7702941A_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void AF2D131CD574509D(::Proto::XmeisheXoidseBuyRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseBuyRsp*))((::PBYTE)hIl2Cpp + BA03F99F7702941A_E94400D7AB1C8C0F_AF2D131CD574509D_OFFSET))(this, B211F7802949BF11);
	}
};
