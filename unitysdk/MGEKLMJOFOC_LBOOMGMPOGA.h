#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace MoleMole { class UILineupSelectPageController; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MGEKLMJOFOC_LBOOMGMPOGA_HFOKCBALCFB_OFFSET UNITYSDK_OFFSET(0x159B7E60)
#define MGEKLMJOFOC_LBOOMGMPOGA_OOKMNMNPKLI_OFFSET UNITYSDK_OFFSET(0x159B7F90)
#define MGEKLMJOFOC_LBOOMGMPOGA__CTOR_OFFSET UNITYSDK_OFFSET(0x159B7E50)

inline static constexpr unsigned int MGEKLMJOFOC_LBOOMGMPOGA_TypeDefinitionIndex = 75766;

class MGEKLMJOFOC_LBOOMGMPOGA : public ::System::Object
{
public:
	::MoleMole::UILineupSelectPageController* DCFGPKLKLCF; // 0x10
	::System::Action_1<::System::Action*>* LKMHKHLHDJN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_LBOOMGMPOGA__CTOR_OFFSET))(this);
	}

	::System::Void HFOKCBALCFB(::CAJPOMFEFDH* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_LBOOMGMPOGA_HFOKCBALCFB_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void OOKMNMNPKLI(::CAJPOMFEFDH* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_LBOOMGMPOGA_OOKMNMNPKLI_OFFSET))(this, MGGDCJKMBEP);
	}
};
