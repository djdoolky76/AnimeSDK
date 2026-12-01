#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/PIJAIHFLLGB.h"

class HGCPKODCBNL;
class NewByteBuffer;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MFHMPJLAHCH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x203CF950)
#define MFHMPJLAHCH_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x203CF4F0)
#define MFHMPJLAHCH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x203CF250)
#define MFHMPJLAHCH_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x203CF320)
#define MFHMPJLAHCH_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x203CFAC0)
#define MFHMPJLAHCH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x203CF8A0)
#define MFHMPJLAHCH__CTOR_OFFSET UNITYSDK_OFFSET(0x203CF290)

inline static constexpr unsigned int MFHMPJLAHCH_TypeDefinitionIndex = 98717;

class MFHMPJLAHCH : public ::FKCHAJMKCKO
{
public:
	::Il2CppArray<::System::Byte>* EJOHPKEONNB; // 0x18
	::PIJAIHFLLGB KCEHKENCMFF; // 0x20
	::NewByteBuffer* MNPKCOOCOEE; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::HGCPKODCBNL*>* DFDDPGJGCFF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHMPJLAHCH__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHMPJLAHCH_HLAKNAIHFME_OFFSET))(this);
	}

	::HGCPKODCBNL* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HGCPKODCBNL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MFHMPJLAHCH_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MFHMPJLAHCH_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::MFHMPJLAHCH* DFKGBHLNJNB()
	{
		return ((::MFHMPJLAHCH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHMPJLAHCH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHMPJLAHCH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MFHMPJLAHCH_LMAINHEKGPH_OFFSET))(this);
	}
};
