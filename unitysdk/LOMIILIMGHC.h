#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GalGame/MainCityChatNarratorType.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LOMIILIMGHC__CTOR_OFFSET UNITYSDK_OFFSET(0x16917510)

inline static constexpr unsigned int LOMIILIMGHC_TypeDefinitionIndex = 78202;

class LOMIILIMGHC : public ::System::Object
{
public:
	::System::Action* BGJBJAICJLE; // 0x10
	::System::String* IBOECHBGJMM; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* KGOBNGKHBAK; // 0x20
	::System::String* HHHHIJGMCBG; // 0x28
	::System::Action* MADGMGGACMP; // 0x30
	::System::String* ENEANPMOIHD; // 0x38
	::System::Single NINEIHLJJFC; // 0x40
	::System::Single KIMPKJHGLEM; // 0x44
	::MoleMole::GalGame::MainCityChatNarratorType MPEICNGKCAB; // 0x48
	::System::Boolean AAPKKHGCDMA; // 0x4C
	::System::Boolean FBGMBLFJOIF; // 0x4D

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMIILIMGHC__CTOR_OFFSET))(this);
	}
};
