#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NDFBAPNGOGA;
namespace System { template <typename T> class Action_1; }

#define FCILOOEHEJD_HCJBFGCKIHE_OFFSET UNITYSDK_OFFSET(0x16C9B800)
#define FCILOOEHEJD__CTOR_OFFSET UNITYSDK_OFFSET(0x16C9B7F0)

inline static constexpr unsigned int FCILOOEHEJD_TypeDefinitionIndex = 67329;

class FCILOOEHEJD : public ::System::Object
{
public:
	::NDFBAPNGOGA* KPBKHBMDJOE; // 0x10
	::System::Action_1<::System::Boolean>* FPPPIGPBCAF; // 0x18
	::System::Boolean JHJHKGKICBB; // 0x20
	::System::Boolean PFOGOFCMGOD; // 0x21

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCILOOEHEJD__CTOR_OFFSET))(this);
	}

	::System::Int32 HCJBFGCKIHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCILOOEHEJD_HCJBFGCKIHE_OFFSET))(this);
	}
};
