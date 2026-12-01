#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MGAMDBOAGFC;
namespace System { class Exception; }

#define MGAMDBOAGFC_JPHLHCILECP_DLFICFHPANA_OFFSET UNITYSDK_OFFSET(0x1D36C700)
#define MGAMDBOAGFC_JPHLHCILECP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D36C6F0)

inline static constexpr unsigned int MGAMDBOAGFC_JPHLHCILECP_TypeDefinitionIndex = 60731;

class MGAMDBOAGFC_JPHLHCILECP : public ::System::Object
{
public:
	::MGAMDBOAGFC* HLNCPHGCEDL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_JPHLHCILECP__CTOR_OFFSET))(this);
	}

	::System::Void DLFICFHPANA(::System::Exception* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_JPHLHCILECP_DLFICFHPANA_OFFSET))(this, MGGDCJKMBEP);
	}
};
