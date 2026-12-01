#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

class BLNNJKBCBHI;
class HDMKDKANLIB;
namespace System { class String; }

#define NCKLIIOAMIJ_AKGBJADOENI_OFFSET UNITYSDK_OFFSET(0x16FE4640)
#define NCKLIIOAMIJ_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x16FE45F0)
#define NCKLIIOAMIJ_EPMPNPBMKNK_OFFSET UNITYSDK_OFFSET(0x16FE4630)
#define NCKLIIOAMIJ_JAGFIMEMGCA_OFFSET UNITYSDK_OFFSET(0x16FE4550)
#define NCKLIIOAMIJ_KALPAIBCKAI_OFFSET UNITYSDK_OFFSET(0x16FE4480)
#define NCKLIIOAMIJ_MKNFDNBLCAG_OFFSET UNITYSDK_OFFSET(0x16FE4160)
#define NCKLIIOAMIJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x16FE41E0)
#define NCKLIIOAMIJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x16FE4440)
#define NCKLIIOAMIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16FE4400)

inline static constexpr unsigned int NCKLIIOAMIJ_TypeDefinitionIndex = 57344;

class NCKLIIOAMIJ
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_FGBFBCEOONF()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(NCKLIIOAMIJ_TypeDefinitionIndex)->GetStaticField(0x10240);
	}
	// static const ::System::String* KCJBIDBKIEI; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKLIIOAMIJ__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCKLIIOAMIJ__CCTOR_OFFSET))();
	}

	::System::Void MKNFDNBLCAG(::HDMKDKANLIB* HIGCKNCMBMI)
	{
		return ((::System::Void(*)(::PVOID, ::HDMKDKANLIB*))((::PBYTE)hIl2Cpp + NCKLIIOAMIJ_MKNFDNBLCAG_OFFSET))(this, HIGCKNCMBMI);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKLIIOAMIJ_TOSTRING_OFFSET))(this);
	}

	::System::Boolean KALPAIBCKAI(::BLNNJKBCBHI* MFEIHGGBHPD)
	{
		return ((::System::Boolean(*)(::PVOID, ::BLNNJKBCBHI*))((::PBYTE)hIl2Cpp + NCKLIIOAMIJ_KALPAIBCKAI_OFFSET))(this, MFEIHGGBHPD);
	}

	::Cysharp::Threading::Tasks::UniTask JAGFIMEMGCA()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKLIIOAMIJ_JAGFIMEMGCA_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKLIIOAMIJ_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Boolean EPMPNPBMKNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKLIIOAMIJ_EPMPNPBMKNK_OFFSET))(this);
	}

	::System::Void AKGBJADOENI(::HDMKDKANLIB* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HDMKDKANLIB*))((::PBYTE)hIl2Cpp + NCKLIIOAMIJ_AKGBJADOENI_OFFSET))(this, JHCNJMPAMGC);
	}
};
