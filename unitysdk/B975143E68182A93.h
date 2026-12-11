#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class AppearanceStyleAttrib; }
namespace Proto { class EquipedAppearanceInfo; }

#define B975143E68182A93__CTOR_OFFSET UNITYSDK_OFFSET(0xAEF2030)

inline static constexpr unsigned int B975143E68182A93_TypeDefinitionIndex = 650;

class B975143E68182A93 : public ::System::Object
{
public:
	::HYGProtoTool::ProtoList_1<::Proto::EquipedAppearanceInfo*>* BEFFC49F95BB5B71; // 0x10
	::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::AppearanceStyleAttrib*>* BD4DC95065DA4C80; // 0x18
	::System::UInt32 EB66921A5324E31D; // 0x20
	::System::Boolean F2AFAC7B9752508C; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B975143E68182A93__CTOR_OFFSET))(this);
	}
};
