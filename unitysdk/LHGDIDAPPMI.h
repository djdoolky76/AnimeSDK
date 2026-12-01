#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGOCKMONAMI.h"
#include "unitysdk/FKCHAJMKCKO.h"

class GPGKDNCGIBI;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LHGDIDAPPMI_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FA09E70)
#define LHGDIDAPPMI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FA09930)
#define LHGDIDAPPMI_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FA09A70)
#define LHGDIDAPPMI_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FA09C50)
#define LHGDIDAPPMI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FA0A3F0)
#define LHGDIDAPPMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1FA09970)

inline static constexpr unsigned int LHGDIDAPPMI_TypeDefinitionIndex = 97633;

class LHGDIDAPPMI : public ::FKCHAJMKCKO
{
public:
	::AGOCKMONAMI KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GPGKDNCGIBI*>* DFDDPGJGCFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::GPGKDNCGIBI*>*>* OPHPPBCMEFJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGDIDAPPMI__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGDIDAPPMI_HLAKNAIHFME_OFFSET))(this);
	}

	::GPGKDNCGIBI* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::GPGKDNCGIBI*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + LHGDIDAPPMI_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGDIDAPPMI_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LHGDIDAPPMI_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGDIDAPPMI_MJPNJNDNLIE_OFFSET))(this);
	}
};
