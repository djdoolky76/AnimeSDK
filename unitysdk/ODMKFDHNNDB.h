#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NNOEKNOENGH.h"
#include "unitysdk/PGPNJLGBBLH.h"

namespace System { class String; }

#define ODMKFDHNNDB_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0xA150A0)
#define ODMKFDHNNDB_IMNPOEBNJHL_1_OFFSET UNITYSDK_OFFSET(0x210B0D60)
#define ODMKFDHNNDB_IMNPOEBNJHL_OFFSET UNITYSDK_OFFSET(0x210B0A90)
#define ODMKFDHNNDB_JHHLKNIDOEI_1_OFFSET UNITYSDK_OFFSET(0x210B0C60)
#define ODMKFDHNNDB_JHHLKNIDOEI_OFFSET UNITYSDK_OFFSET(0x210B0970)
#define ODMKFDHNNDB_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA15090)
#define ODMKFDHNNDB__CTOR_OFFSET UNITYSDK_OFFSET(0x6D12E0)

inline static constexpr unsigned int ODMKFDHNNDB_TypeDefinitionIndex = 29610;

struct alignas(4) ODMKFDHNNDB
{
	::System::Single CLNKAKKJGIA; // 0x10
	::System::Single NOIBMFMJHLC; // 0x14
	::System::Single HIMMKKMFJGD; // 0x18
	::System::Single PKFFCPMDIIM; // 0x1C

	::System::Void _ctor(::System::Single CLNKAKKJGIA, ::System::Single NOIBMFMJHLC, ::System::Single HIMMKKMFJGD, ::System::Single PKFFCPMDIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ODMKFDHNNDB__CTOR_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC, HIMMKKMFJGD, PKFFCPMDIIM);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMKFDHNNDB_TOSTRING_OFFSET))(this);
	}

	/*
	static ::ODMKFDHNNDB JHHLKNIDOEI(::NNOEKNOENGH BLBCOPPEGPJ, ::System::Single JIKNLBAOJIL, ::System::Single JMOGHKHDPCP)
	{
		return ((::ODMKFDHNNDB(*)(::NNOEKNOENGH, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ODMKFDHNNDB_JHHLKNIDOEI_OFFSET))(BLBCOPPEGPJ, JIKNLBAOJIL, JMOGHKHDPCP);
	}
	*/

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMKFDHNNDB_BAFJFFOCDAC_OFFSET))(this);
	}

	static ::System::Boolean IMNPOEBNJHL(::PGPNJLGBBLH LIDKHKKNOAP, ::System::Single CODAAOEHNOE, ::System::Single KBAKBALEOOP, ::PGPNJLGBBLH BPKMHOBAMBO, ::System::Single BOOFBEPGAHD, ::System::Single HMLHKFMNGHI)
	{
		return ((::System::Boolean(*)(::PGPNJLGBBLH, ::System::Single, ::System::Single, ::PGPNJLGBBLH, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ODMKFDHNNDB_IMNPOEBNJHL_OFFSET))(LIDKHKKNOAP, CODAAOEHNOE, KBAKBALEOOP, BPKMHOBAMBO, BOOFBEPGAHD, HMLHKFMNGHI);
	}

	/*
	static ::ODMKFDHNNDB JHHLKNIDOEI_1(::PGPNJLGBBLH BLBCOPPEGPJ, ::System::Single JIKNLBAOJIL, ::System::Single JMOGHKHDPCP)
	{
		return ((::ODMKFDHNNDB(*)(::PGPNJLGBBLH, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ODMKFDHNNDB_JHHLKNIDOEI_1_OFFSET))(BLBCOPPEGPJ, JIKNLBAOJIL, JMOGHKHDPCP);
	}
	*/

	/*
	static ::System::Boolean IMNPOEBNJHL_1(::ODMKFDHNNDB HHHADNJDIIJ, ::ODMKFDHNNDB EDAPMNGIAIG)
	{
		return ((::System::Boolean(*)(::ODMKFDHNNDB, ::ODMKFDHNNDB))((::PBYTE)hIl2Cpp + ODMKFDHNNDB_IMNPOEBNJHL_1_OFFSET))(HHHADNJDIIJ, EDAPMNGIAIG);
	}
	*/
};
