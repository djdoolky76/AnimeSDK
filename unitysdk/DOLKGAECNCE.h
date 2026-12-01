#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JNHKEENAHLC;
class MonoUITableScrollV2;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DOLKGAECNCE_BEHDFDOPBLI_OFFSET UNITYSDK_OFFSET(0x15BD44B0)
#define DOLKGAECNCE_KECMFKJKLNL_OFFSET UNITYSDK_OFFSET(0x15BD4440)
#define DOLKGAECNCE_MOPFMJEOFHM_OFFSET UNITYSDK_OFFSET(0x15BD47B0)

inline static constexpr unsigned int DOLKGAECNCE_TypeDefinitionIndex = 67152;

class DOLKGAECNCE : public ::System::Object
{
public:
	static ::System::Void KECMFKJKLNL(::MonoUITableScrollV2* MDLKMNGAIGK, ::System::Int32 BLEMDFDCHOF, ::System::Boolean CCPNJCGMGCL)
	{
		return ((::System::Void(*)(::MonoUITableScrollV2*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + DOLKGAECNCE_KECMFKJKLNL_OFFSET))(MDLKMNGAIGK, BLEMDFDCHOF, CCPNJCGMGCL);
	}

	static ::System::Collections::Generic::List_1<::JNHKEENAHLC*>* BEHDFDOPBLI(::System::Int32 BLEMDFDCHOF, ::System::Boolean NPCHALDFBBH, ::System::Boolean CCPNJCGMGCL)
	{
		return ((::System::Collections::Generic::List_1<::JNHKEENAHLC*>*(*)(::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DOLKGAECNCE_BEHDFDOPBLI_OFFSET))(BLEMDFDCHOF, NPCHALDFBBH, CCPNJCGMGCL);
	}

	static ::System::Collections::Generic::List_1<::JNHKEENAHLC*>* MOPFMJEOFHM(::System::Int32 BLEMDFDCHOF, ::System::Boolean NPCHALDFBBH)
	{
		return ((::System::Collections::Generic::List_1<::JNHKEENAHLC*>*(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + DOLKGAECNCE_MOPFMJEOFHM_OFFSET))(BLEMDFDCHOF, NPCHALDFBBH);
	}
};
