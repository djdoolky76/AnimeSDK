#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboard_ChessEffectBase; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MFMENAJEAEC_CFDALGACADL_LLMALJFLDKB_OFFSET UNITYSDK_OFFSET(0x11D82FB0)
#define MFMENAJEAEC_CFDALGACADL__CTOR_OFFSET UNITYSDK_OFFSET(0x11D82FA0)

inline static constexpr unsigned int MFMENAJEAEC_CFDALGACADL_TypeDefinitionIndex = 58743;

class MFMENAJEAEC_CFDALGACADL : public ::System::Object
{
public:
	::System::Action* NJAKAIAEONB; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* KGCGAIMKJIM; // 0x18
	::System::Int32 GFFMHPMPOKP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMENAJEAEC_CFDALGACADL__CTOR_OFFSET))(this);
	}

	::System::Void LLMALJFLDKB(::MoleMole::Config::ConfigHollowChessboard_ChessEffectBase* AHBLLBNLDIO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboard_ChessEffectBase*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_CFDALGACADL_LLMALJFLDKB_OFFSET))(this, AHBLLBNLDIO);
	}
};
