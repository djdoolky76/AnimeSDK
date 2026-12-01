#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ENMFPGADBHF.h"

class EAMPOMGKFOD;
class FOIJJDNJFFB;
class KLMDICPIFBO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ODCEDIDKCLP_LJNDOIBHFHJ_FFHPBHIDOHO_OFFSET UNITYSDK_OFFSET(0x20158C30)
#define ODCEDIDKCLP_LJNDOIBHFHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x20158C20)

inline static constexpr unsigned int ODCEDIDKCLP_LJNDOIBHFHJ_TypeDefinitionIndex = 98443;

class ODCEDIDKCLP_LJNDOIBHFHJ : public ::System::Object
{
public:
	::KLMDICPIFBO* LBEEGFAOLMB; // 0x10
	::EAMPOMGKFOD* BPCOEFHKJDL; // 0x18
	::FOIJJDNJFFB* KOHODCIHOCM; // 0x20
	::System::Int32 IMABEPIIOFM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCEDIDKCLP_LJNDOIBHFHJ__CTOR_OFFSET))(this);
	}

	::System::Void FFHPBHIDOHO(::System::Collections::Generic::List_1<::ENMFPGADBHF>* CEJBHLDMAPK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ENMFPGADBHF>*))((::PBYTE)hIl2Cpp + ODCEDIDKCLP_LJNDOIBHFHJ_FFHPBHIDOHO_OFFSET))(this, CEJBHLDMAPK);
	}
};
