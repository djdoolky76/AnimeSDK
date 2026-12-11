#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BitonicSorter_BE37EDA9D19CDAEC;
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define BITONICSORTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC12F000)
#define BITONICSORTER_ENSURECLEANBUFFER_OFFSET UNITYSDK_OFFSET(0xC12FBC0)
#define BITONICSORTER_FINALIZE_OFFSET UNITYSDK_OFFSET(0xC12EFA0)
#define BITONICSORTER_SETGPUSORTCONSTANTS_OFFSET UNITYSDK_OFFSET(0xC12EDF0)
#define BITONICSORTER_SORT_OFFSET UNITYSDK_OFFSET(0xC12F150)
#define BITONICSORTER__CTOR_OFFSET UNITYSDK_OFFSET(0xC12EC60)

inline static constexpr unsigned int BitonicSorter_TypeDefinitionIndex = 11668;

class BitonicSorter : public ::System::Object
{
public:
	// static const ::System::UInt32 BITONIC_BLOCK_SIZE = 0x200; // 0x0
	// static const ::System::UInt32 TRANSPOSE_BLOCK_SIZE = 0x10; // 0x0
	::UnityEngine::ComputeBuffer* _valueBufferTemp; // 0x10
	::UnityEngine::ComputeBuffer* _indexBufferTemp2; // 0x18
	::UnityEngine::Rendering::CommandBuffer* _computeCommandBuffer; // 0x20
	::BitonicSorter_BE37EDA9D19CDAEC* _kernels; // 0x28
	::UnityEngine::ComputeBuffer* _valueBufferTemp2; // 0x30
	::UnityEngine::ComputeShader* _sortingComputeShader; // 0x38
	::UnityEngine::ComputeBuffer* _indexBufferTemp; // 0x40
	::System::UInt32 _paddedCount; // 0x48
	::System::Int32 _originCount; // 0x4C

	::System::Void _ctor(::UnityEngine::ComputeShader* FEC71A72ABAE3913)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + BITONICSORTER__CTOR_OFFSET))(this, FEC71A72ABAE3913);
	}

	::System::Void SetGPUSortConstants(::UnityEngine::Rendering::CommandBuffer* BF13A1A710717AD3, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::System::UInt32 B87F71C1D8C0A03E, ::System::UInt32 B81027E650168835, ::System::UInt32 A3E33A54D93E6797, ::System::UInt32 FD358CE667466C93)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + BITONICSORTER_SETGPUSORTCONSTANTS_OFFSET))(this, BF13A1A710717AD3, B9985E528343AEEE, B87F71C1D8C0A03E, B81027E650168835, A3E33A54D93E6797, FD358CE667466C93);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BITONICSORTER_FINALIZE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BITONICSORTER_DISPOSE_OFFSET))(this);
	}

	::System::Void Sort(::UnityEngine::ComputeBuffer* B5A4ECE4EE68A6C3, ::UnityEngine::ComputeBuffer* F752C8BDDE46B2BB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeBuffer*, ::UnityEngine::ComputeBuffer*))((::PBYTE)hIl2Cpp + BITONICSORTER_SORT_OFFSET))(this, B5A4ECE4EE68A6C3, F752C8BDDE46B2BB);
	}

	::System::Void EnsureCleanBuffer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BITONICSORTER_ENSURECLEANBUFFER_OFFSET))(this);
	}
};
