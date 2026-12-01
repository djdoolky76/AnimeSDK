#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPJOJIDFECC.h"
#include "unitysdk/KCAOMNKBJPG.h"

namespace MoleMole::ChessStateMachine { class LayerConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GNHEKMFJDAJ_CADOJNJACBJ_OFFSET UNITYSDK_OFFSET(0x175431F0)
#define GNHEKMFJDAJ_HOEOKELGEEG_OFFSET UNITYSDK_OFFSET(0x175431D0)
#define GNHEKMFJDAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17543180)

inline static constexpr unsigned int GNHEKMFJDAJ_TypeDefinitionIndex = 87904;

class GNHEKMFJDAJ : public ::KCAOMNKBJPG
{
public:
	::MoleMole::ChessStateMachine::LayerConfig* KOGBPFCOLKO; // 0x48
	::BPJOJIDFECC PPMKCOONGKO; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHEKMFJDAJ__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* HOEOKELGEEG()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHEKMFJDAJ_HOEOKELGEEG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* CADOJNJACBJ()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHEKMFJDAJ_CADOJNJACBJ_OFFSET))(this);
	}
};
