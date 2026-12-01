#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDLCDELABNM.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

#define EMLDCPJOPBJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7F7CF0)
#define EMLDCPJOPBJ_GAANJIMAOMD_OFFSET UNITYSDK_OFFSET(0x16222860)
#define EMLDCPJOPBJ_HMLHMIGKLGP_OFFSET UNITYSDK_OFFSET(0x16222630)
#define EMLDCPJOPBJ_KBHGCOJLBDK_OFFSET UNITYSDK_OFFSET(0x162227C0)
#define EMLDCPJOPBJ_OGPNLCLABIM_OFFSET UNITYSDK_OFFSET(0x16222900)
#define EMLDCPJOPBJ_OLGGNHBDMKA_OFFSET UNITYSDK_OFFSET(0x16221F40)

inline static constexpr unsigned int EMLDCPJOPBJ_TypeDefinitionIndex = 50221;

struct alignas(8) EMLDCPJOPBJ
{
	::Unity::Collections::NativeArray_1<::UnityEngine::Vector4> CLMEONFMLAH; // 0x10
	::System::Byte _padding0[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> GGLOIOFLFJL; // 0x20
	::System::Byte _padding1[0x8];
	::Unity::Collections::NativeArray_1<::System::Single> MDGJGCLEKKG; // 0x30
	::System::Byte _padding2[0x8];
	::Unity::Collections::NativeArray_1<::BDLCDELABNM> JODDFHAFLJF; // 0x40
	::System::Byte _padding3[0x8];
	::Unity::Collections::NativeArray_1<::System::Single> FNANEGMEEDE; // 0x50
	::System::Byte _padding4[0x8];
	::Unity::Collections::NativeArray_1<::System::Single> PDPEDABJEGM; // 0x60
	::System::Byte _padding5[0x8];
	::Unity::Collections::NativeArray_1<::System::Boolean> JOGJODHKIHO; // 0x70
	::System::Byte _padding6[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Bounds> AKHHMPEKHBI; // 0x80
	::System::Byte _padding7[0x8];
	::Unity::Collections::NativeArray_1<::System::Boolean> BPAOACEDHPM; // 0x90

	::System::Void Execute(::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMLDCPJOPBJ_EXECUTE_OFFSET))(this, FNAFPLLBPPB);
	}

	static ::UnityEngine::Vector3 HMLHMIGKLGP(::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> GGLOIOFLFJL, ::Unity::Collections::NativeArray_1<::System::Single> MDGJGCLEKKG, ::System::Int32 HFAIOONFDOI, ::System::Int32 GFFMHPMPOKP, ::System::Single MHPFMEMMLOO)
	{
		return ((::UnityEngine::Vector3(*)(::Unity::Collections::NativeArray_1<::UnityEngine::Vector3>, ::Unity::Collections::NativeArray_1<::System::Single>, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + EMLDCPJOPBJ_HMLHMIGKLGP_OFFSET))(GGLOIOFLFJL, MDGJGCLEKKG, HFAIOONFDOI, GFFMHPMPOKP, MHPFMEMMLOO);
	}

	static ::System::Int32 KBHGCOJLBDK(::Unity::Collections::NativeArray_1<::System::Single> MDGJGCLEKKG, ::System::Int32 HFAIOONFDOI, ::System::Int32 GFFMHPMPOKP, ::System::Single MHPFMEMMLOO)
	{
		return ((::System::Int32(*)(::Unity::Collections::NativeArray_1<::System::Single>, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + EMLDCPJOPBJ_KBHGCOJLBDK_OFFSET))(MDGJGCLEKKG, HFAIOONFDOI, GFFMHPMPOKP, MHPFMEMMLOO);
	}

	static ::System::Void GAANJIMAOMD(::UnityEngine::Vector3& EFFKPFKHLOO, ::UnityEngine::Vector3& NNOHHBJEBKK, ::UnityEngine::Vector3 LIAKPCCGNHN)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EMLDCPJOPBJ_GAANJIMAOMD_OFFSET))(EFFKPFKHLOO, NNOHHBJEBKK, LIAKPCCGNHN);
	}

	static ::System::Void OGPNLCLABIM(::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> GGLOIOFLFJL, ::Unity::Collections::NativeArray_1<::System::Single> MDGJGCLEKKG, ::System::Int32 HFAIOONFDOI, ::System::Int32 GFFMHPMPOKP, ::System::Single PCFDCCAFEGO, ::System::Single MDIDIAOPKEI, ::UnityEngine::Matrix4x4 FFGJHCKLDFF, ::UnityEngine::Vector3& EFFKPFKHLOO, ::UnityEngine::Vector3& NNOHHBJEBKK)
	{
		return ((::System::Void(*)(::Unity::Collections::NativeArray_1<::UnityEngine::Vector3>, ::Unity::Collections::NativeArray_1<::System::Single>, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + EMLDCPJOPBJ_OGPNLCLABIM_OFFSET))(GGLOIOFLFJL, MDGJGCLEKKG, HFAIOONFDOI, GFFMHPMPOKP, PCFDCCAFEGO, MDIDIAOPKEI, FFGJHCKLDFF, EFFKPFKHLOO, NNOHHBJEBKK);
	}

	static ::System::Boolean OLGGNHBDMKA(::Unity::Collections::NativeArray_1<::UnityEngine::Vector4> CLMEONFMLAH, ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3> GGLOIOFLFJL, ::Unity::Collections::NativeArray_1<::System::Single> MDGJGCLEKKG, ::UnityEngine::Matrix4x4 FFGJHCKLDFF, ::System::Int32 MIPHGMGKDLO, ::System::Single MGCHIPOCFEC, ::System::Single GMDFPPPNGLF, ::UnityEngine::Bounds& MIJLKKJLKDH)
	{
		return ((::System::Boolean(*)(::Unity::Collections::NativeArray_1<::UnityEngine::Vector4>, ::Unity::Collections::NativeArray_1<::UnityEngine::Vector3>, ::Unity::Collections::NativeArray_1<::System::Single>, ::UnityEngine::Matrix4x4, ::System::Int32, ::System::Single, ::System::Single, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + EMLDCPJOPBJ_OLGGNHBDMKA_OFFSET))(CLMEONFMLAH, GGLOIOFLFJL, MDGJGCLEKKG, FFGJHCKLDFF, MIPHGMGKDLO, MGCHIPOCFEC, GMDFPPPNGLF, MIJLKKJLKDH);
	}
};
