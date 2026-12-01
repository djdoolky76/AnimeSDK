#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

namespace MoleMole::GalGame { class GalScript; }

#define KGMMFKKCEBL_LHNOFOEKNGM_OFFSET UNITYSDK_OFFSET(0x1584DF00)

inline static constexpr unsigned int KGMMFKKCEBL_TypeDefinitionIndex = 94896;

class KGMMFKKCEBL : public ::System::Object
{
public:
	static ::System::Boolean LHNOFOEKNGM(::System::Int32 NPEBDKCKMOI, ::MoleMole::GalGame::GalScript*& AHGDJCOPCEP, ::Foundation::AssetRequestHandle& KFCKJAFDCBE)
	{
		return ((::System::Boolean(*)(::System::Int32, ::MoleMole::GalGame::GalScript*&, ::Foundation::AssetRequestHandle&))((::PBYTE)hIl2Cpp + KGMMFKKCEBL_LHNOFOEKNGM_OFFSET))(NPEBDKCKMOI, AHGDJCOPCEP, KFCKJAFDCBE);
	}
};
