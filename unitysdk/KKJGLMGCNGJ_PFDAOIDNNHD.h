#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define KKJGLMGCNGJ_PFDAOIDNNHD_CLBMBBBLGGL_OFFSET UNITYSDK_OFFSET(0x168CFE20)
#define KKJGLMGCNGJ_PFDAOIDNNHD_GIABBJBMIAK_OFFSET UNITYSDK_OFFSET(0x168CFF80)
#define KKJGLMGCNGJ_PFDAOIDNNHD__CTOR_OFFSET UNITYSDK_OFFSET(0x168CFE10)

inline static constexpr unsigned int KKJGLMGCNGJ_PFDAOIDNNHD_TypeDefinitionIndex = 96724;

class KKJGLMGCNGJ_PFDAOIDNNHD : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::System::Action_1<::System::Action*>* FBOBPCBMJCP; // 0x18
	::System::Int32 IHJGPKANBDE; // 0x20
	::System::Int32 ODJJEMPOAOL; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJGLMGCNGJ_PFDAOIDNNHD__CTOR_OFFSET))(this);
	}

	::System::Void CLBMBBBLGGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJGLMGCNGJ_PFDAOIDNNHD_CLBMBBBLGGL_OFFSET))(this);
	}

	::System::Void GIABBJBMIAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJGLMGCNGJ_PFDAOIDNNHD_GIABBJBMIAK_OFFSET))(this);
	}
};
