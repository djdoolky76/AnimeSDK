#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FD9BFB33736BB40D.h"

namespace Proto { class EntityData; }
namespace Proto { class EntityRoomRegionInfo; }

#define E2C3784FFE7E5B38_A7A6B26DC6E927C5_OFFSET UNITYSDK_OFFSET(0xB8FC0D0)
#define E2C3784FFE7E5B38_F7D5741AB59534D7_OFFSET UNITYSDK_OFFSET(0xB8FC260)

inline static constexpr unsigned int E2C3784FFE7E5B38_TypeDefinitionIndex = 9413;

class E2C3784FFE7E5B38 : public ::System::Object
{
public:
	static ::System::Boolean A7A6B26DC6E927C5(::Proto::EntityData* F6F32CF7A4B970B5, ::Proto::EntityRoomRegionInfo* BBCDB452A2F0979A, ::FD9BFB33736BB40D& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::Proto::EntityData*, ::Proto::EntityRoomRegionInfo*, ::FD9BFB33736BB40D&))((::PBYTE)hIl2Cpp + E2C3784FFE7E5B38_A7A6B26DC6E927C5_OFFSET))(F6F32CF7A4B970B5, BBCDB452A2F0979A, AB86B43DFE29D347);
	}

	static ::System::Boolean F7D5741AB59534D7(::Proto::EntityData* F6F32CF7A4B970B5, ::FD9BFB33736BB40D& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::Proto::EntityData*, ::FD9BFB33736BB40D&))((::PBYTE)hIl2Cpp + E2C3784FFE7E5B38_F7D5741AB59534D7_OFFSET))(F6F32CF7A4B970B5, AB86B43DFE29D347);
	}
};
