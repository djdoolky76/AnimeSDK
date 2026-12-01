#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IOMBLOPLJAF;

#define OMGECBJDIFP_GKJOFJPLHIB_OFFSET UNITYSDK_OFFSET(0x116C3A00)
#define OMGECBJDIFP_GMIAHNHDJIE_OFFSET UNITYSDK_OFFSET(0x116C3A10)
#define OMGECBJDIFP__CTOR_OFFSET UNITYSDK_OFFSET(0x116C39F0)

inline static constexpr unsigned int OMGECBJDIFP_TypeDefinitionIndex = 85921;

class OMGECBJDIFP : public ::System::Object
{
public:
	::IOMBLOPLJAF* DFDGBBJCIID; // 0x10
	::System::Boolean _FGCMMEFOFNH_k__BackingField; // 0x18

	::System::Void _ctor(::IOMBLOPLJAF* GHPMEELGNPO)
	{
		return ((::System::Void(*)(::PVOID, ::IOMBLOPLJAF*))((::PBYTE)hIl2Cpp + OMGECBJDIFP__CTOR_OFFSET))(this, GHPMEELGNPO);
	}

	::System::Boolean GKJOFJPLHIB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OMGECBJDIFP_GKJOFJPLHIB_OFFSET))(this);
	}

	::System::Void GMIAHNHDJIE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OMGECBJDIFP_GMIAHNHDJIE_OFFSET))(this, HNKPIJBBEMN);
	}
};
