#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/PMLMOEJBNAA.h"

class DGCAPNELNJJ;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JBEEAPGEMGL_DCPJAJCEAED_OFFSET UNITYSDK_OFFSET(0x1FA03C90)
#define JBEEAPGEMGL_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FA03590)
#define JBEEAPGEMGL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FA03420)
#define JBEEAPGEMGL_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FA04D60)
#define JBEEAPGEMGL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FA03B80)
#define JBEEAPGEMGL_NHADGCBLBMB_OFFSET UNITYSDK_OFFSET(0x1FA04F30)
#define JBEEAPGEMGL_PBFKELHNCMP_OFFSET UNITYSDK_OFFSET(0x1FA04760)
#define JBEEAPGEMGL__CTOR_OFFSET UNITYSDK_OFFSET(0x1FA03460)

inline static constexpr unsigned int JBEEAPGEMGL_TypeDefinitionIndex = 97181;

class JBEEAPGEMGL : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::DGCAPNELNJJ*>*>* BMBNEEDDIIP; // 0x18
	::System::Collections::Generic::HashSet_1<::System::Int32>* EHNMIIAFFDM; // 0x20
	::PMLMOEJBNAA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::DGCAPNELNJJ*>* DFDDPGJGCFF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBEEAPGEMGL__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBEEAPGEMGL_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBEEAPGEMGL_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Collections::Generic::List_1<::System::Int32>* DCPJAJCEAED(::System::Collections::Generic::List_1<::System::Int32>* MBFPGEPGFAG)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + JBEEAPGEMGL_DCPJAJCEAED_OFFSET))(this, MBFPGEPGFAG);
	}

	::DGCAPNELNJJ* PBFKELHNCMP(::System::Collections::Generic::List_1<::System::Int32>* MBFPGEPGFAG)
	{
		return ((::DGCAPNELNJJ*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + JBEEAPGEMGL_PBFKELHNCMP_OFFSET))(this, MBFPGEPGFAG);
	}

	::DGCAPNELNJJ* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DGCAPNELNJJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JBEEAPGEMGL_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::DGCAPNELNJJ*>* NHADGCBLBMB()
	{
		return ((::System::Collections::Generic::List_1<::DGCAPNELNJJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBEEAPGEMGL_NHADGCBLBMB_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBEEAPGEMGL_MJPNJNDNLIE_OFFSET))(this);
	}
};
