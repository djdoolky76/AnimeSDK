#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

class EAIJKNKCMAJ;

#define PIJCMLBEJFK_FDMHEFFDBHL_OFFSET UNITYSDK_OFFSET(0x195A2950)
#define PIJCMLBEJFK_HEBCIAMLOCF_OFFSET UNITYSDK_OFFSET(0x195A2B20)
#define PIJCMLBEJFK_HNIDPHDFLJK_OFFSET UNITYSDK_OFFSET(0x195A2C40)
#define PIJCMLBEJFK_JAGFIMEMGCA_OFFSET UNITYSDK_OFFSET(0x195A2A90)
#define PIJCMLBEJFK__CCTOR_OFFSET UNITYSDK_OFFSET(0x195A2910)
#define PIJCMLBEJFK__CTOR_OFFSET UNITYSDK_OFFSET(0x195A28D0)

inline static constexpr unsigned int PIJCMLBEJFK_TypeDefinitionIndex = 57691;

class PIJCMLBEJFK
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_PJDAAHLECIN()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(PIJCMLBEJFK_TypeDefinitionIndex)->GetStaticField(0x13880);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJCMLBEJFK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIJCMLBEJFK__CCTOR_OFFSET))();
	}

	::EAIJKNKCMAJ* FDMHEFFDBHL(::System::Int32 CGCINKKBHJI)
	{
		return ((::EAIJKNKCMAJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PIJCMLBEJFK_FDMHEFFDBHL_OFFSET))(this, CGCINKKBHJI);
	}

	::Cysharp::Threading::Tasks::UniTask JAGFIMEMGCA()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJCMLBEJFK_JAGFIMEMGCA_OFFSET))(this);
	}

	::System::Boolean HEBCIAMLOCF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJCMLBEJFK_HEBCIAMLOCF_OFFSET))(this);
	}

	::System::Boolean HNIDPHDFLJK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJCMLBEJFK_HNIDPHDFLJK_OFFSET))(this);
	}
};
