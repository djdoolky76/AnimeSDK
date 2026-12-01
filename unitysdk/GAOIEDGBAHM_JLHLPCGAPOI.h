#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/KFHDDOHAALH.h"
#include "unitysdk/System/Object.h"

class GAOIEDGBAHM;

#define GAOIEDGBAHM_JLHLPCGAPOI_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x1575E840)
#define GAOIEDGBAHM_JLHLPCGAPOI__CTOR_OFFSET UNITYSDK_OFFSET(0x1575E830)

inline static constexpr unsigned int GAOIEDGBAHM_JLHLPCGAPOI_TypeDefinitionIndex = 85950;

class GAOIEDGBAHM_JLHLPCGAPOI : public ::System::Object
{
public:
	::GAOIEDGBAHM* FNBOEMNMCMG; // 0x10
	::EFOGHJBMEJN BNIFFHOPBDG; // 0x18
	::KFHDDOHAALH EAGHOAJNHBL; // 0x48
	::EFOGHJBMEJN PHBIPJBHLHH; // 0x70
	::System::Int32 LABNMCGLFDK; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOIEDGBAHM_JLHLPCGAPOI__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::System::Boolean FNBDDGINFIM, ::System::Int32 KLODMNOOEPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + GAOIEDGBAHM_JLHLPCGAPOI_ODLFGIMHFDH_OFFSET))(this, FNBDDGINFIM, KLODMNOOEPF);
	}
};
