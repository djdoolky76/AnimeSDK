#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GGJJLNCPDJE_GKDMBEDMOEG_OFFSET UNITYSDK_OFFSET(0x151EAB90)
#define GGJJLNCPDJE_HHLKBBCLAIN_OFFSET UNITYSDK_OFFSET(0x151EB000)
#define GGJJLNCPDJE_IBHAJDGGNMN_OFFSET UNITYSDK_OFFSET(0x151EAE90)
#define GGJJLNCPDJE_IJKAMPFKDLJ_OFFSET UNITYSDK_OFFSET(0x151EADE0)
#define GGJJLNCPDJE_IPKLOLHGFAL_OFFSET UNITYSDK_OFFSET(0x151EAD30)
#define GGJJLNCPDJE_LCDLJPOCGJE_OFFSET UNITYSDK_OFFSET(0x151EAC60)
#define GGJJLNCPDJE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x151EB130)
#define GGJJLNCPDJE_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x151EAF60)
#define GGJJLNCPDJE__CTOR_OFFSET UNITYSDK_OFFSET(0x151EAB30)

inline static constexpr unsigned int GGJJLNCPDJE_TypeDefinitionIndex = 66414;

class GGJJLNCPDJE : public ::System::Object
{
public:
	::Il2CppArray<::System::Single>* LFKKFNKLJCG; // 0x10
	::System::Int32 IKNDBAKADML; // 0x18
	::System::Int32 EKOMKEKACHJ; // 0x1C

	::System::Void _ctor(::System::Int32 OMNGCBKIHNC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGJJLNCPDJE__CTOR_OFFSET))(this, OMNGCBKIHNC);
	}

	::System::Single GKDMBEDMOEG(::System::Int32 MLAAAOBNKMK)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGJJLNCPDJE_GKDMBEDMOEG_OFFSET))(this, MLAAAOBNKMK);
	}

	::System::Single LCDLJPOCGJE(::System::Int32 MLAAAOBNKMK)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGJJLNCPDJE_LCDLJPOCGJE_OFFSET))(this, MLAAAOBNKMK);
	}

	::System::Single IPKLOLHGFAL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GGJJLNCPDJE_IPKLOLHGFAL_OFFSET))(this);
	}

	::System::Single IJKAMPFKDLJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GGJJLNCPDJE_IJKAMPFKDLJ_OFFSET))(this);
	}

	::System::Single IBHAJDGGNMN(::System::Int32 MLAAAOBNKMK)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGJJLNCPDJE_IBHAJDGGNMN_OFFSET))(this, MLAAAOBNKMK);
	}

	::System::Void OOEFFNHLOAH(::System::Single ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GGJJLNCPDJE_OOEFFNHLOAH_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Single HHLKBBCLAIN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GGJJLNCPDJE_HHLKBBCLAIN_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGJJLNCPDJE_MJPNJNDNLIE_OFFSET))(this);
	}
};
