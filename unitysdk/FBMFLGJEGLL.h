#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PNENGPLJFDK;
class PNFDAKKMOFD;

#define FBMFLGJEGLL_MPLFDLODFDA_OFFSET UNITYSDK_OFFSET(0x16D69970)
#define FBMFLGJEGLL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x16D69870)
#define FBMFLGJEGLL__CTOR_OFFSET UNITYSDK_OFFSET(0x16D69860)

inline static constexpr unsigned int FBMFLGJEGLL_TypeDefinitionIndex = 71384;

class FBMFLGJEGLL : public ::System::Object
{
public:
	::PNFDAKKMOFD* IHLIIIJAMBK; // 0x10

	::System::Void _ctor(::PNFDAKKMOFD* NFJGJAKBPNE)
	{
		return ((::System::Void(*)(::PVOID, ::PNFDAKKMOFD*))((::PBYTE)hIl2Cpp + FBMFLGJEGLL__CTOR_OFFSET))(this, NFJGJAKBPNE);
	}

	::System::Void _ctor_1(::System::Int32 PPFJMMPMHNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FBMFLGJEGLL__CTOR_1_OFFSET))(this, PPFJMMPMHNE);
	}

	::PNENGPLJFDK* MPLFDLODFDA()
	{
		return ((::PNENGPLJFDK*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMFLGJEGLL_MPLFDLODFDA_OFFSET))(this);
	}
};
