#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CHGCELJKKPK;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MGEKLMJOFOC_AONMFFPKEIP_AKENBEJMGPO_OFFSET UNITYSDK_OFFSET(0x15D59E90)
#define MGEKLMJOFOC_AONMFFPKEIP_NEHFJOOBMIP_OFFSET UNITYSDK_OFFSET(0x15D59E30)
#define MGEKLMJOFOC_AONMFFPKEIP__CTOR_OFFSET UNITYSDK_OFFSET(0x15D59E20)

inline static constexpr unsigned int MGEKLMJOFOC_AONMFFPKEIP_TypeDefinitionIndex = 75753;

class MGEKLMJOFOC_AONMFFPKEIP : public ::System::Object
{
public:
	::System::Action_1<::System::Action*>* LKMHKHLHDJN; // 0x10
	::System::Action* ALDFOIOJJEJ; // 0x18
	::CHGCELJKKPK* PHHDCIKMJBO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_AONMFFPKEIP__CTOR_OFFSET))(this);
	}

	::System::Void NEHFJOOBMIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_AONMFFPKEIP_NEHFJOOBMIP_OFFSET))(this);
	}

	::System::Void AKENBEJMGPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_AONMFFPKEIP_AKENBEJMGPO_OFFSET))(this);
	}
};
