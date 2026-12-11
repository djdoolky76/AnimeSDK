#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Func_1; }

#define F2C572A8593F85FA_E94400D7AB1C8C0F_E6E99F08008C34C2_OFFSET UNITYSDK_OFFSET(0x8C926C0)
#define F2C572A8593F85FA_E94400D7AB1C8C0F_F59FA9D1B773DC9C_OFFSET UNITYSDK_OFFSET(0x8C926F0)
#define F2C572A8593F85FA_E94400D7AB1C8C0F_FA7428C4B52A3BE1_OFFSET UNITYSDK_OFFSET(0x8C92720)
#define F2C572A8593F85FA_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x8C92690)
#define F2C572A8593F85FA_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x8C926B0)

inline static constexpr unsigned int F2C572A8593F85FA_E94400D7AB1C8C0F_TypeDefinitionIndex = 20855;

class F2C572A8593F85FA_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_1<::System::Single>** StaticGet_BDD875199E77E5C1()
	{
		return (::System::Func_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(F2C572A8593F85FA_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x7B58, 2);
	}
	static ::System::Comparison_1<::UnityEngine::RaycastHit>** StaticGet_FC86940F8DA1C10A()
	{
		return (::System::Comparison_1<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(F2C572A8593F85FA_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x7B60, 2);
	}
	static ::System::Func_1<::System::Single>** StaticGet_F9155AFE350F4E75()
	{
		return (::System::Func_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(F2C572A8593F85FA_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x7B68, 2);
	}
	static ::F2C572A8593F85FA_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::F2C572A8593F85FA_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(F2C572A8593F85FA_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x7B70, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F2C572A8593F85FA_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2C572A8593F85FA_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Single E6E99F08008C34C2()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + F2C572A8593F85FA_E94400D7AB1C8C0F_E6E99F08008C34C2_OFFSET))(this);
	}

	::System::Single F59FA9D1B773DC9C()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + F2C572A8593F85FA_E94400D7AB1C8C0F_F59FA9D1B773DC9C_OFFSET))(this);
	}

	::System::Int32 FA7428C4B52A3BE1(::UnityEngine::RaycastHit AFCA99D64D1661F2, ::UnityEngine::RaycastHit F80D0E884F6BF686)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + F2C572A8593F85FA_E94400D7AB1C8C0F_FA7428C4B52A3BE1_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
	}
};
