#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerRecorder.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define F056511F6D728ACF_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0x86AF740)
#define F056511F6D728ACF_BBBF61E36D6F11D6_OFFSET UNITYSDK_OFFSET(0x86AF220)
#define F056511F6D728ACF_ECDAED8AA57122CC_OFFSET UNITYSDK_OFFSET(0x86AF2B0)
#define F056511F6D728ACF_EFFC876B986D6F76_OFFSET UNITYSDK_OFFSET(0x86AF460)
#define F056511F6D728ACF_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0x86AF2E0)
#define F056511F6D728ACF_FBFE436093BA9D33_OFFSET UNITYSDK_OFFSET(0x86AF470)
#define F056511F6D728ACF_FFB86C725ABFD310_OFFSET UNITYSDK_OFFSET(0x86AF510)
#define F056511F6D728ACF__CTOR_OFFSET UNITYSDK_OFFSET(0x86AF500)

inline static constexpr unsigned int F056511F6D728ACF_TypeDefinitionIndex = 1913;

class F056511F6D728ACF : public ::System::Object
{
public:
	::System::Action_1<::System::Double>* AF0DD0A8FB049FDC; // 0x10
	::Unity::Profiling::ProfilerRecorder F8DC4B2A337B3B33; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F056511F6D728ACF__CTOR_OFFSET))(this);
	}

	::System::Void BBBF61E36D6F11D6(::System::Action_1<::System::Double>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Double>*))((::PBYTE)hIl2Cpp + F056511F6D728ACF_BBBF61E36D6F11D6_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* ECDAED8AA57122CC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F056511F6D728ACF_ECDAED8AA57122CC_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F056511F6D728ACF_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Boolean EFFC876B986D6F76()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F056511F6D728ACF_EFFC876B986D6F76_OFFSET))(this);
	}

	::System::Void FBFE436093BA9D33(::System::Action_1<::System::Double>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Double>*))((::PBYTE)hIl2Cpp + F056511F6D728ACF_FBFE436093BA9D33_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FFB86C725ABFD310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F056511F6D728ACF_FFB86C725ABFD310_OFFSET))(this);
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F056511F6D728ACF_B973BED23CE36160_OFFSET))(this);
	}
};
