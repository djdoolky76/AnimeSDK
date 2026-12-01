#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MLDBJEEPBKB;
class OMAEGAOCBAK;
class POPAFMLELHN;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MLDBJEEPBKB_PBFLIGKGJIN_DEOGGOOINGI_OFFSET UNITYSDK_OFFSET(0x12775730)
#define MLDBJEEPBKB_PBFLIGKGJIN__CTOR_OFFSET UNITYSDK_OFFSET(0x12775720)

inline static constexpr unsigned int MLDBJEEPBKB_PBFLIGKGJIN_TypeDefinitionIndex = 91869;

class MLDBJEEPBKB_PBFLIGKGJIN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::OMAEGAOCBAK*>* GEBPMAPMIEM; // 0x10
	::MLDBJEEPBKB* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDBJEEPBKB_PBFLIGKGJIN__CTOR_OFFSET))(this);
	}

	::System::Int32 DEOGGOOINGI(::POPAFMLELHN* DIHHPMHIBFF)
	{
		return ((::System::Int32(*)(::PVOID, ::POPAFMLELHN*))((::PBYTE)hIl2Cpp + MLDBJEEPBKB_PBFLIGKGJIN_DEOGGOOINGI_OFFSET))(this, DIHHPMHIBFF);
	}
};
