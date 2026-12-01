#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/LEGIJGDDHDF.h"

class MKDPPIGDFAD;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IAPGPHLLBNN_FHAEJHNFLPH_OFFSET UNITYSDK_OFFSET(0x1F8CE960)
#define IAPGPHLLBNN_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F8CE9F0)
#define IAPGPHLLBNN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F8CE610)
#define IAPGPHLLBNN_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F8CE790)
#define IAPGPHLLBNN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F8CE6E0)
#define IAPGPHLLBNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8CE650)

inline static constexpr unsigned int IAPGPHLLBNN_TypeDefinitionIndex = 98010;

class IAPGPHLLBNN : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MKDPPIGDFAD*>* DFDDPGJGCFF; // 0x18
	::LEGIJGDDHDF KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPGPHLLBNN__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPGPHLLBNN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPGPHLLBNN_MJPNJNDNLIE_OFFSET))(this);
	}

	::MKDPPIGDFAD* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MKDPPIGDFAD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IAPGPHLLBNN_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::MKDPPIGDFAD*>* FHAEJHNFLPH()
	{
		return ((::System::Collections::Generic::List_1<::MKDPPIGDFAD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAPGPHLLBNN_FHAEJHNFLPH_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAPGPHLLBNN_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
