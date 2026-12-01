#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/NAIANNNEHLO.h"

class IJFIODDJGAH;
class LHPEEPHDCBN;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FOIFCPEJFIL_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F445BB0)
#define FOIFCPEJFIL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F445690)
#define FOIFCPEJFIL_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F4457B0)
#define FOIFCPEJFIL_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F445990)
#define FOIFCPEJFIL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F445EB0)
#define FOIFCPEJFIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4456D0)

inline static constexpr unsigned int FOIFCPEJFIL_TypeDefinitionIndex = 98224;

class FOIFCPEJFIL : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::List_1<::LHPEEPHDCBN*>* DHCFOGIDDAP; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::IJFIODDJGAH*>* DFDDPGJGCFF; // 0x20
	::NAIANNNEHLO KCEHKENCMFF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOIFCPEJFIL__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOIFCPEJFIL_HLAKNAIHFME_OFFSET))(this);
	}

	::IJFIODDJGAH* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::IJFIODDJGAH*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + FOIFCPEJFIL_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOIFCPEJFIL_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOIFCPEJFIL_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOIFCPEJFIL_MJPNJNDNLIE_OFFSET))(this);
	}
};
