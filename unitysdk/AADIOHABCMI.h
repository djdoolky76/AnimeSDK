#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GDHPPGDJAEC.h"

class DKKMKPKHJGO;
namespace System { class String; }

#define AADIOHABCMI_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1799CEF0)
#define AADIOHABCMI_NFOAFHJCKNB_OFFSET UNITYSDK_OFFSET(0x1799CDB0)
#define AADIOHABCMI_NLABLDJHGLJ_OFFSET UNITYSDK_OFFSET(0x1799CE60)
#define AADIOHABCMI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1799CE20)
#define AADIOHABCMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1799CD80)

inline static constexpr unsigned int AADIOHABCMI_TypeDefinitionIndex = 65900;

class AADIOHABCMI : public ::System::Object
{
public:
	::System::String* ABMMFOJDGMC; // 0x10

	::System::Void _ctor(::System::String* BJJEIMJAFLK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AADIOHABCMI__CTOR_OFFSET))(this, BJJEIMJAFLK);
	}

	::System::Boolean NFOAFHJCKNB(::DKKMKPKHJGO* DAFBBKAMIIH, ::GDHPPGDJAEC& IPLFPALKGGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKKMKPKHJGO*, ::GDHPPGDJAEC&))((::PBYTE)hIl2Cpp + AADIOHABCMI_NFOAFHJCKNB_OFFSET))(this, DAFBBKAMIIH, IPLFPALKGGO);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AADIOHABCMI_TOSTRING_OFFSET))(this);
	}

	::System::Boolean NLABLDJHGLJ(::DKKMKPKHJGO* DAFBBKAMIIH, ::GDHPPGDJAEC& IPLFPALKGGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKKMKPKHJGO*, ::GDHPPGDJAEC&))((::PBYTE)hIl2Cpp + AADIOHABCMI_NLABLDJHGLJ_OFFSET))(this, DAFBBKAMIIH, IPLFPALKGGO);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AADIOHABCMI_BAFJFFOCDAC_OFFSET))(this);
	}
};
