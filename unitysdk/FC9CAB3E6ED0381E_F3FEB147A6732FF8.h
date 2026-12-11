#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UpdateNpcAffairRsp; }
namespace System { template <typename T> class Action_1; }

#define FC9CAB3E6ED0381E_F3FEB147A6732FF8_E6DAE30257BCB070_OFFSET UNITYSDK_OFFSET(0x88D1E40)
#define FC9CAB3E6ED0381E_F3FEB147A6732FF8__CTOR_OFFSET UNITYSDK_OFFSET(0x88D1E30)

inline static constexpr unsigned int FC9CAB3E6ED0381E_F3FEB147A6732FF8_TypeDefinitionIndex = 19593;

class FC9CAB3E6ED0381E_F3FEB147A6732FF8 : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC9CAB3E6ED0381E_F3FEB147A6732FF8__CTOR_OFFSET))(this);
	}

	::System::Void E6DAE30257BCB070(::Proto::UpdateNpcAffairRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcAffairRsp*))((::PBYTE)hIl2Cpp + FC9CAB3E6ED0381E_F3FEB147A6732FF8_E6DAE30257BCB070_OFFSET))(this, B211F7802949BF11);
	}
};
