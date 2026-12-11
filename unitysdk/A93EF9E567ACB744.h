#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define A93EF9E567ACB744_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC7AEAE0)
#define A93EF9E567ACB744_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC7AE970)
#define A93EF9E567ACB744_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC7AE400)
#define A93EF9E567ACB744_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC7AE050)
#define A93EF9E567ACB744__CTOR_OFFSET UNITYSDK_OFFSET(0xC7AE960)

inline static constexpr unsigned int A93EF9E567ACB744_TypeDefinitionIndex = 14275;

class A93EF9E567ACB744 : public ::System::Object
{
public:
	::UnityEngine::Vector3 F985BD5879F68553; // 0x10
	::UnityEngine::Vector3 A8C3341B3F785BCD; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A93EF9E567ACB744__CTOR_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A93EF9E567ACB744_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A93EF9E567ACB744_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A93EF9E567ACB744_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A93EF9E567ACB744_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}
};
