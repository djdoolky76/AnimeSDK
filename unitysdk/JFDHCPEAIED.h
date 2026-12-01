#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/JFDHCPEAIED_FHLOMFBCFLH.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define JFDHCPEAIED_EEEAGLKBKAH_OFFSET UNITYSDK_OFFSET(0x163B9900)
#define JFDHCPEAIED_ENAALLDLEME_OFFSET UNITYSDK_OFFSET(0x163BA7F0)
#define JFDHCPEAIED_NDDBIKPMIKO_OFFSET UNITYSDK_OFFSET(0x163BA180)
#define JFDHCPEAIED_OLHJECLELHH_OFFSET UNITYSDK_OFFSET(0x163B9980)
#define JFDHCPEAIED_OMCCMEAKHBP_OFFSET UNITYSDK_OFFSET(0x163BA9A0)
#define JFDHCPEAIED_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x163B9E00)
#define JFDHCPEAIED__CTOR_OFFSET UNITYSDK_OFFSET(0x163B98F0)

inline static constexpr unsigned int JFDHCPEAIED_TypeDefinitionIndex = 92345;

class JFDHCPEAIED : public ::System::Object
{
public:
	// static const ::System::Int32 MMNABNGPGIN = 0x1E; // 0x0
	// static const ::System::Single HNFAPDOJCKO; // 0x0
	// static const ::System::Single GAIHPKBELLJ; // 0x0
	// static const ::System::Single NIGEFCIONNP; // 0x0
	// static const ::System::Int32 AFHAOGLOBFN = 0x64; // 0x0
	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* AHFMBMGNPJN; // 0x10
	::System::Object* DIEJOPDOOCO; // 0x18
	::System::Single ECABMHPDABL; // 0x20
	::System::Single ECEOIDMEGHI; // 0x24
	::System::Single BLCFBBCGNKD; // 0x28
	::System::Single DOINEEDFAFH; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFDHCPEAIED__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector2 EEEAGLKBKAH(::JFDHCPEAIED_FHLOMFBCFLH& param_0)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::JFDHCPEAIED_FHLOMFBCFLH&))((::PBYTE)hIl2Cpp + JFDHCPEAIED_EEEAGLKBKAH_OFFSET))(this, param_0);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* OLHJECLELHH(::System::Single HCBPONPBMIP, ::System::Single BJEGMKDDMHC, ::System::Int32 HJEFHKDPDNN)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2>*(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + JFDHCPEAIED_OLHJECLELHH_OFFSET))(this, HCBPONPBMIP, BJEGMKDDMHC, HJEFHKDPDNN);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* NDDBIKPMIKO(::System::Single AMACGABPMOB, ::System::Single IPKCBEGHAAD, ::System::Collections::Generic::List_1<::System::Object*>* GCODEAMPEAJ, ::System::Int32 HJEFHKDPDNN)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2>*(*)(::PVOID, ::System::Single, ::System::Single, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32))((::PBYTE)hIl2Cpp + JFDHCPEAIED_NDDBIKPMIKO_OFFSET))(this, AMACGABPMOB, IPKCBEGHAAD, GCODEAMPEAJ, HJEFHKDPDNN);
	}

	::System::Boolean PFNHGPFCJCD(::UnityEngine::Vector2 JGDKKOCLMFB, ::UnityEngine::Vector2 BPOEOBBGBJL, ::System::Single HCBPONPBMIP, ::System::Single BJEGMKDDMHC, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* JLKJKFJNEFP)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Collections::Generic::List_1<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + JFDHCPEAIED_PFNHGPFCJCD_OFFSET))(this, JGDKKOCLMFB, BPOEOBBGBJL, HCBPONPBMIP, BJEGMKDDMHC, JLKJKFJNEFP);
	}

	::System::Boolean OMCCMEAKHBP(::UnityEngine::Vector2 NMFGLFHEBJH, ::JFDHCPEAIED_FHLOMFBCFLH& param_1)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::JFDHCPEAIED_FHLOMFBCFLH&))((::PBYTE)hIl2Cpp + JFDHCPEAIED_OMCCMEAKHBP_OFFSET))(this, NMFGLFHEBJH, param_1);
	}

	::System::Void ENAALLDLEME(::System::Single HCBPONPBMIP, ::System::Single BJEGMKDDMHC, ::System::Int32 HJEFHKDPDNN, ::System::Single BLAPPNCKBHN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + JFDHCPEAIED_ENAALLDLEME_OFFSET))(this, HCBPONPBMIP, BJEGMKDDMHC, HJEFHKDPDNN, BLAPPNCKBHN);
	}
};
