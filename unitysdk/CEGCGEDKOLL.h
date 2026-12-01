#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class Object; }
namespace System { class String; }

#define CEGCGEDKOLL_IBELMIDEHLD_OFFSET UNITYSDK_OFFSET(0x179741F0)
#define CEGCGEDKOLL_IFGMCJLDHPC_OFFSET UNITYSDK_OFFSET(0x17974A10)
#define CEGCGEDKOLL_NJLFFECOMPM_OFFSET UNITYSDK_OFFSET(0x179741B0)
#define CEGCGEDKOLL__CTOR_OFFSET UNITYSDK_OFFSET(0x17974120)

inline static constexpr unsigned int CEGCGEDKOLL_TypeDefinitionIndex = 16403;

class CEGCGEDKOLL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGCGEDKOLL__CTOR_OFFSET))(this);
	}

	::System::String* NJLFFECOMPM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGCGEDKOLL_NJLFFECOMPM_OFFSET))(this);
	}

	::System::Nullable_1<::System::Object*> IBELMIDEHLD(::System::String* HALPHPCPIKL, ::System::String* LMECNDPAGAN)
	{
		return ((::System::Nullable_1<::System::Object*>(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CEGCGEDKOLL_IBELMIDEHLD_OFFSET))(this, HALPHPCPIKL, LMECNDPAGAN);
	}

	::System::String* IFGMCJLDHPC(::System::String* HALPHPCPIKL)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CEGCGEDKOLL_IFGMCJLDHPC_OFFSET))(this, HALPHPCPIKL);
	}
};
