#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CACOMHPGGIG.h"
#include "unitysdk/FKCHAJMKCKO.h"

class PKBDHLFJMCH;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CAKFLBPOIAB_BLJAPKMLNGG_OFFSET UNITYSDK_OFFSET(0x1F461490)
#define CAKFLBPOIAB_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F4615B0)
#define CAKFLBPOIAB_HDBCCIEJNED_OFFSET UNITYSDK_OFFSET(0x1F4620B0)
#define CAKFLBPOIAB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F460B60)
#define CAKFLBPOIAB_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F4612B0)
#define CAKFLBPOIAB_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F460DC0)
#define CAKFLBPOIAB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F460FE0)
#define CAKFLBPOIAB_MOGAAEKHLIO_OFFSET UNITYSDK_OFFSET(0x1F461100)
#define CAKFLBPOIAB_PGOJJABKHEK_OFFSET UNITYSDK_OFFSET(0x1F461220)
#define CAKFLBPOIAB__CTOR_OFFSET UNITYSDK_OFFSET(0x1F460BA0)

inline static constexpr unsigned int CAKFLBPOIAB_TypeDefinitionIndex = 97376;

class CAKFLBPOIAB : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BNIAJGDFNKL; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::PKBDHLFJMCH*>* DFDDPGJGCFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::System::Int32>*>* NNIMHKNGOPN; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::System::Int32>*>* JINMHGBFHNN; // 0x30
	::CACOMHPGGIG KCEHKENCMFF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAKFLBPOIAB__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAKFLBPOIAB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAKFLBPOIAB_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAKFLBPOIAB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Collections::Generic::HashSet_1<::System::Int32>* MOGAAEKHLIO(::System::Int32 OFJCADDDBNI)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CAKFLBPOIAB_MOGAAEKHLIO_OFFSET))(this, OFJCADDDBNI);
	}

	::PKBDHLFJMCH* PGOJJABKHEK(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PKBDHLFJMCH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CAKFLBPOIAB_PGOJJABKHEK_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::HashSet_1<::System::Int32>* BLJAPKMLNGG(::System::Int32 NDCDGJLMEIH)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CAKFLBPOIAB_BLJAPKMLNGG_OFFSET))(this, NDCDGJLMEIH);
	}

	::PKBDHLFJMCH* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::PKBDHLFJMCH*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + CAKFLBPOIAB_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CAKFLBPOIAB_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Int32 HDBCCIEJNED(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CAKFLBPOIAB_HDBCCIEJNED_OFFSET))(this, NPEBDKCKMOI);
	}
};
