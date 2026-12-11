#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define LOGTOUCHOBJ_E94400D7AB1C8C0F_B95FE65F3FE08C66_OFFSET UNITYSDK_OFFSET(0xA099D40)
#define LOGTOUCHOBJ_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA099D10)
#define LOGTOUCHOBJ_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA099D30)

inline static constexpr unsigned int LogTouchObj_E94400D7AB1C8C0F_TypeDefinitionIndex = 2565;

class LogTouchObj_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::LogTouchObj_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::LogTouchObj_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(LogTouchObj_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9860, 2);
	}
	static ::System::Func_2<::UnityEngine::RaycastHit, ::System::Single>** StaticGet_ADCB5DEC4DDBB44D()
	{
		return (::System::Func_2<::UnityEngine::RaycastHit, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(LogTouchObj_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9868, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Single B95FE65F3FE08C66(::UnityEngine::RaycastHit A9F7604FD12BE911)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + LOGTOUCHOBJ_E94400D7AB1C8C0F_B95FE65F3FE08C66_OFFSET))(this, A9F7604FD12BE911);
	}
};
