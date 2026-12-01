#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }

#define DKELAAFJIGL_CGMCJAEJDMN_GIBALAAEFML_OFFSET UNITYSDK_OFFSET(0x1AE813C0)
#define DKELAAFJIGL_CGMCJAEJDMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE74E30)

inline static constexpr unsigned int DKELAAFJIGL_CGMCJAEJDMN_TypeDefinitionIndex = 67310;

class DKELAAFJIGL_CGMCJAEJDMN : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_CGMCJAEJDMN__CTOR_OFFSET))(this);
	}

	::System::Void GIBALAAEFML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_CGMCJAEJDMN_GIBALAAEFML_OFFSET))(this);
	}
};
