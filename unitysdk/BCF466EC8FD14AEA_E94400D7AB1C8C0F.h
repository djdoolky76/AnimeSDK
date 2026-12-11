#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define BCF466EC8FD14AEA_E94400D7AB1C8C0F_AC68715BF3965121_OFFSET UNITYSDK_OFFSET(0xC2B8220)
#define BCF466EC8FD14AEA_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC2B81D0)
#define BCF466EC8FD14AEA_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC2B8210)

inline static constexpr unsigned int BCF466EC8FD14AEA_E94400D7AB1C8C0F_TypeDefinitionIndex = 12163;

class BCF466EC8FD14AEA_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::BCF466EC8FD14AEA_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::BCF466EC8FD14AEA_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(BCF466EC8FD14AEA_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xF080, 2);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet_FE32E45553108B17()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BCF466EC8FD14AEA_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xF088, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Boolean AC68715BF3965121()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BCF466EC8FD14AEA_E94400D7AB1C8C0F_AC68715BF3965121_OFFSET))(this);
	}
};
