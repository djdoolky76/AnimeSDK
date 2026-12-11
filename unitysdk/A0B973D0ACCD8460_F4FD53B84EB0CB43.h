#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SyncWorldIncidentRsp; }
namespace System { template <typename T> class Action_1; }

#define A0B973D0ACCD8460_F4FD53B84EB0CB43_E8D501CD49C1DB1E_OFFSET UNITYSDK_OFFSET(0xBE8C510)
#define A0B973D0ACCD8460_F4FD53B84EB0CB43__CTOR_OFFSET UNITYSDK_OFFSET(0xBE84F40)

inline static constexpr unsigned int A0B973D0ACCD8460_F4FD53B84EB0CB43_TypeDefinitionIndex = 10993;

class A0B973D0ACCD8460_F4FD53B84EB0CB43 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_F4FD53B84EB0CB43__CTOR_OFFSET))(this);
	}

	::System::Void E8D501CD49C1DB1E(::Proto::SyncWorldIncidentRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldIncidentRsp*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_F4FD53B84EB0CB43_E8D501CD49C1DB1E_OFFSET))(this, B211F7802949BF11);
	}
};
