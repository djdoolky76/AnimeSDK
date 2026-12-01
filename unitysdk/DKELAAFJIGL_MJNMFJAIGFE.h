#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define DKELAAFJIGL_MJNMFJAIGFE_EFEPGLLMBBI_OFFSET UNITYSDK_OFFSET(0x15BC63B0)
#define DKELAAFJIGL_MJNMFJAIGFE_HNIJKGFOFNO_OFFSET UNITYSDK_OFFSET(0x15BC5E40)
#define DKELAAFJIGL_MJNMFJAIGFE_MHEGPOFBIIN_OFFSET UNITYSDK_OFFSET(0x15BC5EE0)
#define DKELAAFJIGL_MJNMFJAIGFE_NDJHFDMDOPB_OFFSET UNITYSDK_OFFSET(0x15BC5E90)
#define DKELAAFJIGL_MJNMFJAIGFE__CTOR_OFFSET UNITYSDK_OFFSET(0x15BC5E30)

inline static constexpr unsigned int DKELAAFJIGL_MJNMFJAIGFE_TypeDefinitionIndex = 67300;

class DKELAAFJIGL_MJNMFJAIGFE : public ::System::Object
{
public:
	::System::Action* CCGLIINOLOE; // 0x10
	::System::Action* GDOGEABLGGD; // 0x18
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_MJNMFJAIGFE__CTOR_OFFSET))(this);
	}

	::System::Void HNIJKGFOFNO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_MJNMFJAIGFE_HNIJKGFOFNO_OFFSET))(this);
	}

	::System::Void NDJHFDMDOPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_MJNMFJAIGFE_NDJHFDMDOPB_OFFSET))(this);
	}

	::System::Void MHEGPOFBIIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_MJNMFJAIGFE_MHEGPOFBIIN_OFFSET))(this);
	}

	::System::Void EFEPGLLMBBI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_MJNMFJAIGFE_EFEPGLLMBBI_OFFSET))(this);
	}
};
