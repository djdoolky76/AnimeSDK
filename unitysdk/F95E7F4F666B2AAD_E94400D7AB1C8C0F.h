#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F14153724FBB4353;
namespace System { template <typename T> class Action_1; }

#define F95E7F4F666B2AAD_E94400D7AB1C8C0F_AC2866B94809EFA7_OFFSET UNITYSDK_OFFSET(0xA2080C0)
#define F95E7F4F666B2AAD_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA208070)
#define F95E7F4F666B2AAD_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA2080B0)

inline static constexpr unsigned int F95E7F4F666B2AAD_E94400D7AB1C8C0F_TypeDefinitionIndex = 24181;

class F95E7F4F666B2AAD_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_1<::F14153724FBB4353*>** StaticGet_F8367528403B44C9()
	{
		return (::System::Action_1<::F14153724FBB4353*>**)Il2CppClass::FromTypeDefinitionIndex(F95E7F4F666B2AAD_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9ED8, 2);
	}
	static ::F95E7F4F666B2AAD_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::F95E7F4F666B2AAD_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(F95E7F4F666B2AAD_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9EE0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F95E7F4F666B2AAD_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F95E7F4F666B2AAD_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void AC2866B94809EFA7(::F14153724FBB4353* E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::F14153724FBB4353*))((::PBYTE)hIl2Cpp + F95E7F4F666B2AAD_E94400D7AB1C8C0F_AC2866B94809EFA7_OFFSET))(this, E60C781D5FF2FD9B);
	}
};
