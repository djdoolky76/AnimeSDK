#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }

#define DKELAAFJIGL_HKHKIHFDJIB_OPJBELOOCBL_OFFSET UNITYSDK_OFFSET(0x17C14E30)
#define DKELAAFJIGL_HKHKIHFDJIB__CTOR_OFFSET UNITYSDK_OFFSET(0x17C14E20)

inline static constexpr unsigned int DKELAAFJIGL_HKHKIHFDJIB_TypeDefinitionIndex = 67305;

class DKELAAFJIGL_HKHKIHFDJIB : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_HKHKIHFDJIB__CTOR_OFFSET))(this);
	}

	::System::Void OPJBELOOCBL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_HKHKIHFDJIB_OPJBELOOCBL_OFFSET))(this);
	}
};
