#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Proto { class Pos; }

#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS98_0__CALCULATEDROPABLEPOSFORSERVER_B__0_OFFSET UNITYSDK_OFFSET(0xA5D2090)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS98_0__CALCULATEDROPABLEPOSFORSERVER_B__1_OFFSET UNITYSDK_OFFSET(0xA5D21C0)
#define MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS98_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA5B6D20)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetHandleExtension___c__DisplayClass98_0_TypeDefinitionIndex = 2706;

	class NetHandleExtension___c__DisplayClass98_0 : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 camPos; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS98_0__CTOR_OFFSET))(this);
		}

		::System::Int32 _CalculateDropablePosForServer_b__0(::Proto::Pos* AFCA99D64D1661F2, ::Proto::Pos* F80D0E884F6BF686)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::Pos*, ::Proto::Pos*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS98_0__CALCULATEDROPABLEPOSFORSERVER_B__0_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
		}

		::System::Int32 _CalculateDropablePosForServer_b__1(::Proto::Pos* AFCA99D64D1661F2, ::Proto::Pos* F80D0E884F6BF686)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::Pos*, ::Proto::Pos*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLEEXTENSION___C__DISPLAYCLASS98_0__CALCULATEDROPABLEPOSFORSERVER_B__1_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
		}
	};
}
