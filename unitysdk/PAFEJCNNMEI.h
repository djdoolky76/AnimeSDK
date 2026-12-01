#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKKKGFJJDFF.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::HollowChessboard { class LightRenderConfig; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PAFEJCNNMEI_JDMIGOCNGAO_OFFSET UNITYSDK_OFFSET(0x1C5DFAB0)
#define PAFEJCNNMEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5DFA20)

inline static constexpr unsigned int PAFEJCNNMEI_TypeDefinitionIndex = 69185;

class PAFEJCNNMEI : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::PKKKGFJJDFF, ::MoleMole::HollowChessboard::LightRenderConfig*>* PKEKGHIHIFL; // 0x10
	::MoleMole::HollowChessboard::LightRenderConfig* KIPHHOFIJLF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAFEJCNNMEI__CTOR_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::LightRenderConfig* JDMIGOCNGAO(::PKKKGFJJDFF GHODEKMMBAC)
	{
		return ((::MoleMole::HollowChessboard::LightRenderConfig*(*)(::PVOID, ::PKKKGFJJDFF))((::PBYTE)hIl2Cpp + PAFEJCNNMEI_JDMIGOCNGAO_OFFSET))(this, GHODEKMMBAC);
	}
};
