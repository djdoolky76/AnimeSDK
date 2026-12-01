#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GFKHLBGDHAJ;
namespace MoleMole::Config { class ConfigCameraComposer; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FEPFFEOPFBD_ABNEDMMBDKB_OFFSET UNITYSDK_OFFSET(0x1671C5D0)
#define FEPFFEOPFBD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1671C720)
#define FEPFFEOPFBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1671C520)

inline static constexpr unsigned int FEPFFEOPFBD_TypeDefinitionIndex = 49140;

class FEPFFEOPFBD : public ::System::Object
{
public:
	// static const ::System::Int32 JIGEIJMJAFC = 0x3; // 0x0
	::MoleMole::Config::ConfigCameraComposer* OPNPFIFNJDP; // 0x10
	::System::Collections::Generic::List_1<::GFKHLBGDHAJ*>* CDOCGDJACBB; // 0x18
	::System::Collections::Generic::List_1<::GFKHLBGDHAJ*>* ENCBDNBNJFF; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* MPOCINMAKBD; // 0x28
	::System::Boolean CNMKMHLBBOB; // 0x30
	::System::Boolean FEJDGPIAIPA; // 0x31
	::System::Byte _padding0[0x2];
	::System::Int32 MCCEGHLOMPC; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPFFEOPFBD__CTOR_OFFSET))(this);
	}

	::System::Void ABNEDMMBDKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPFFEOPFBD_ABNEDMMBDKB_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPFFEOPFBD_MJPNJNDNLIE_OFFSET))(this);
	}
};
