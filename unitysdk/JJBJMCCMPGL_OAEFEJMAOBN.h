#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
template <typename T> class JADMPLAFKJK_1;

#define JJBJMCCMPGL_OAEFEJMAOBN_IFOKGAHEMMI_OFFSET UNITYSDK_OFFSET(0x16B53330)
#define JJBJMCCMPGL_OAEFEJMAOBN__CTOR_OFFSET UNITYSDK_OFFSET(0x16B53320)

inline static constexpr unsigned int JJBJMCCMPGL_OAEFEJMAOBN_TypeDefinitionIndex = 95942;

class JJBJMCCMPGL_OAEFEJMAOBN : public ::System::Object
{
public:
	::System::Func_4<::System::Boolean, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::System::Double>* PDGIIKECGNN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJBJMCCMPGL_OAEFEJMAOBN__CTOR_OFFSET))(this);
	}

	::System::Double IFOKGAHEMMI(::JADMPLAFKJK_1<::MoleMole::HollowChessboard::HollowCell>* MGGDCJKMBEP)
	{
		return ((::System::Double(*)(::PVOID, ::JADMPLAFKJK_1<::MoleMole::HollowChessboard::HollowCell>*))((::PBYTE)hIl2Cpp + JJBJMCCMPGL_OAEFEJMAOBN_IFOKGAHEMMI_OFFSET))(this, MGGDCJKMBEP);
	}
};
