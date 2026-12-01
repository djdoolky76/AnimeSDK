#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { class ICameraCommonContext; }
namespace PipelineCamera { class ICameraTimestamp; }

#define CKGIIKHAAGD_GETDELTATIME_OFFSET UNITYSDK_OFFSET(0x167BB650)
#define CKGIIKHAAGD_GETTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x167BB550)
#define CKGIIKHAAGD_ISTHREADSAFEINWORKTHREAD_OFFSET UNITYSDK_OFFSET(0x167BBAD0)
#define CKGIIKHAAGD__CCTOR_OFFSET UNITYSDK_OFFSET(0x167BBB30)
#define CKGIIKHAAGD__CTOR_OFFSET UNITYSDK_OFFSET(0x167BBB20)

inline static constexpr unsigned int CKGIIKHAAGD_TypeDefinitionIndex = 77665;

class CKGIIKHAAGD : public ::System::Object
{
public:
	static ::PipelineCamera::ICameraTimestamp** StaticGet_DIFFPLJEFNK()
	{
		return (::PipelineCamera::ICameraTimestamp**)Il2CppClass::FromTypeDefinitionIndex(CKGIIKHAAGD_TypeDefinitionIndex)->GetStaticField(0x43D70);
	}
	static ::PipelineCamera::ICameraTimestamp** StaticGet_IPOGONNLEIC()
	{
		return (::PipelineCamera::ICameraTimestamp**)Il2CppClass::FromTypeDefinitionIndex(CKGIIKHAAGD_TypeDefinitionIndex)->GetStaticField(0x43D78);
	}
	::System::Boolean COFDPEJFDEC; // 0x10

	::System::Void _ctor(::System::Boolean KGKMHCPPFPA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CKGIIKHAAGD__CTOR_OFFSET))(this, KGKMHCPPFPA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CKGIIKHAAGD__CCTOR_OFFSET))();
	}

	::System::Double GetTimestamp(::PipelineCamera::ICameraCommonContext* JFOCNGJBBPF)
	{
		return ((::System::Double(*)(::PVOID, ::PipelineCamera::ICameraCommonContext*))((::PBYTE)hIl2Cpp + CKGIIKHAAGD_GETTIMESTAMP_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Single GetDeltaTime(::PipelineCamera::ICameraCommonContext* JFOCNGJBBPF)
	{
		return ((::System::Single(*)(::PVOID, ::PipelineCamera::ICameraCommonContext*))((::PBYTE)hIl2Cpp + CKGIIKHAAGD_GETDELTATIME_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean IsThreadSafeInWorkThread(::PipelineCamera::ICameraCommonContext* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::PipelineCamera::ICameraCommonContext*))((::PBYTE)hIl2Cpp + CKGIIKHAAGD_ISTHREADSAFEINWORKTHREAD_OFFSET))(this, JFOCNGJBBPF);
	}
};
