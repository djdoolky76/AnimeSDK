#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

class E4A9FDA29EA55B2D;

#define E4A9FDA29EA55B2D_AEF27E5B26294037_BEE5535E1FEA9B86_OFFSET UNITYSDK_OFFSET(0xA307A40)
#define E4A9FDA29EA55B2D_AEF27E5B26294037__CTOR_OFFSET UNITYSDK_OFFSET(0xA306AE0)

inline static constexpr unsigned int E4A9FDA29EA55B2D_AEF27E5B26294037_TypeDefinitionIndex = 24559;

class E4A9FDA29EA55B2D_AEF27E5B26294037 : public ::System::Object
{
public:
	::E4A9FDA29EA55B2D* BC616BB28EA26010; // 0x10
	::System::Int32 EBF686D3CDCF2264; // 0x18
	::System::Byte _padding0[0x4];
	::System::UInt64 F977E2D16A31AADF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_AEF27E5B26294037__CTOR_OFFSET))(this);
	}

	::System::Void BEE5535E1FEA9B86(::miHoYo::HYG::ATL::ATLEndInfo B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + E4A9FDA29EA55B2D_AEF27E5B26294037_BEE5535E1FEA9B86_OFFSET))(this, B3024CD6CFE45067);
	}
};
