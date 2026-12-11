#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class WorldIncidentFinishRsp; }
namespace System { template <typename T> class Action_1; }

#define A0B973D0ACCD8460_F761C3746CEF459D_ADF5FCE3A5134CD9_OFFSET UNITYSDK_OFFSET(0xBE8C490)
#define A0B973D0ACCD8460_F761C3746CEF459D__CTOR_OFFSET UNITYSDK_OFFSET(0xBE8B0D0)

inline static constexpr unsigned int A0B973D0ACCD8460_F761C3746CEF459D_TypeDefinitionIndex = 10991;

class A0B973D0ACCD8460_F761C3746CEF459D : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_F761C3746CEF459D__CTOR_OFFSET))(this);
	}

	::System::Void ADF5FCE3A5134CD9(::Proto::WorldIncidentFinishRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentFinishRsp*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_F761C3746CEF459D_ADF5FCE3A5134CD9_OFFSET))(this, B211F7802949BF11);
	}
};
