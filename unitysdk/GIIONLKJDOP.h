#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/GIIONLKJDOP_GHCJHDIOCBO.h"

class GIIONLKJDOP_JCCIGNOCFEK;
class KLAALPHACFG;
namespace System { template <typename T> class WeakReference_1; }

#define GIIONLKJDOP_AJDCCAHHJKJ_OFFSET UNITYSDK_OFFSET(0x151F4A30)
#define GIIONLKJDOP_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x151F4B50)
#define GIIONLKJDOP_DPHELAODNNL_OFFSET UNITYSDK_OFFSET(0x151F4630)
#define GIIONLKJDOP_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x151F4800)
#define GIIONLKJDOP_MCANBKELFPH_OFFSET UNITYSDK_OFFSET(0x151F4A90)
#define GIIONLKJDOP_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x151F49A0)
#define GIIONLKJDOP_OGBEINNOIND_OFFSET UNITYSDK_OFFSET(0x151F4890)
#define GIIONLKJDOP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x151F46B0)
#define GIIONLKJDOP_PINIOALEMIB_OFFSET UNITYSDK_OFFSET(0x151F4910)
#define GIIONLKJDOP_START_OFFSET UNITYSDK_OFFSET(0x151F4470)
#define GIIONLKJDOP_UPDATE_OFFSET UNITYSDK_OFFSET(0x151F4710)
#define GIIONLKJDOP__CTOR_OFFSET UNITYSDK_OFFSET(0x151F47B0)

inline static constexpr unsigned int GIIONLKJDOP_TypeDefinitionIndex = 76429;

class GIIONLKJDOP : public ::NDJOJFEBDBM
{
public:
	::GIIONLKJDOP_JCCIGNOCFEK* GHECFHGIFMH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIONLKJDOP__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIONLKJDOP_START_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIONLKJDOP_ONDESTROY_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIONLKJDOP_UPDATE_OFFSET))(this);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIONLKJDOP_EGBEGGHMKPA_OFFSET))(this);
	}

	static ::Cysharp::Threading::Tasks::UniTaskVoid DPHELAODNNL(::System::WeakReference_1<::GIIONLKJDOP*>* GBGIHFNHNKE, ::KLAALPHACFG* JFOCNGJBBPF)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::System::WeakReference_1<::GIIONLKJDOP*>*, ::KLAALPHACFG*))((::PBYTE)hIl2Cpp + GIIONLKJDOP_DPHELAODNNL_OFFSET))(GBGIHFNHNKE, JFOCNGJBBPF);
	}

	static ::System::Boolean OGBEINNOIND(::GIIONLKJDOP_GHCJHDIOCBO& param_0)
	{
		return ((::System::Boolean(*)(::GIIONLKJDOP_GHCJHDIOCBO&))((::PBYTE)hIl2Cpp + GIIONLKJDOP_OGBEINNOIND_OFFSET))(param_0);
	}

	::System::Void PINIOALEMIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIONLKJDOP_PINIOALEMIB_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIONLKJDOP_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void AJDCCAHHJKJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIONLKJDOP_AJDCCAHHJKJ_OFFSET))(this);
	}

	static ::System::Boolean MCANBKELFPH(::GIIONLKJDOP_GHCJHDIOCBO& param_0)
	{
		return ((::System::Boolean(*)(::GIIONLKJDOP_GHCJHDIOCBO&))((::PBYTE)hIl2Cpp + GIIONLKJDOP_MCANBKELFPH_OFFSET))(param_0);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIONLKJDOP_DGOPHPDMBAJ_OFFSET))(this);
	}
};
