#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/ICNLDNLFGJA.h"

class EBKNHOCNEHA;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BGFHPKBIJGK_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1E5C2540)
#define BGFHPKBIJGK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E5C21E0)
#define BGFHPKBIJGK_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1E5C22B0)
#define BGFHPKBIJGK_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1E5C28D0)
#define BGFHPKBIJGK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1E5C2490)
#define BGFHPKBIJGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C2220)

inline static constexpr unsigned int BGFHPKBIJGK_TypeDefinitionIndex = 97474;

class BGFHPKBIJGK : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::EBKNHOCNEHA*>* DFDDPGJGCFF; // 0x18
	::ICNLDNLFGJA KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFHPKBIJGK__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFHPKBIJGK_HLAKNAIHFME_OFFSET))(this);
	}

	::EBKNHOCNEHA* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::EBKNHOCNEHA*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + BGFHPKBIJGK_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFHPKBIJGK_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BGFHPKBIJGK_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFHPKBIJGK_LMAINHEKGPH_OFFSET))(this);
	}
};
