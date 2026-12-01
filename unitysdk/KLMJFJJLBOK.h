#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/Allocator.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/Foundation/NativeMemoryRequestHandle.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

class PGGEONHICPN;
namespace Foundation { class NativeMemoryBuilder; }
namespace MoleMole::Photo { class Skeleton; }
namespace UnityEngine { class Animator; }

#define KLMJFJJLBOK_BCNMLJNOLHB_1_OFFSET UNITYSDK_OFFSET(0x17E816E0)
#define KLMJFJJLBOK_BCNMLJNOLHB_OFFSET UNITYSDK_OFFSET(0x17E815C0)
#define KLMJFJJLBOK_GOGAEPDKOEC_OFFSET UNITYSDK_OFFSET(0x17E813E0)
#define KLMJFJJLBOK_NKFKKPDHIOK_OFFSET UNITYSDK_OFFSET(0x17E81850)
#define KLMJFJJLBOK_PBDKKEODFLN_OFFSET UNITYSDK_OFFSET(0x17E81AF0)

inline static constexpr unsigned int KLMJFJJLBOK_TypeDefinitionIndex = 86143;

class KLMJFJJLBOK : public ::System::Object
{
public:
	static ::System::Void GOGAEPDKOEC(::Foundation::Unreal::FTransform3D& PENADKMHHOH, ::Foundation::Unreal::FTransform3D& FHDPAHBDHJP)
	{
		return ((::System::Void(*)(::Foundation::Unreal::FTransform3D&, ::Foundation::Unreal::FTransform3D&))((::PBYTE)hIl2Cpp + KLMJFJJLBOK_GOGAEPDKOEC_OFFSET))(PENADKMHHOH, FHDPAHBDHJP);
	}

	static ::Il2CppArray<::Foundation::NativeMemoryRequestHandle>* BCNMLJNOLHB(::System::Int32 GFFMHPMPOKP)
	{
		return ((::Il2CppArray<::Foundation::NativeMemoryRequestHandle>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + KLMJFJJLBOK_BCNMLJNOLHB_OFFSET))(GFFMHPMPOKP);
	}

	static ::Unity::Collections::NativeArray_1<::Foundation::NativeMemoryRequestHandle> BCNMLJNOLHB_1(::System::Int32 GFFMHPMPOKP, ::Unity::Collections::Allocator FCBEAKBJOBE)
	{
		return ((::Unity::Collections::NativeArray_1<::Foundation::NativeMemoryRequestHandle>(*)(::System::Int32, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + KLMJFJJLBOK_BCNMLJNOLHB_1_OFFSET))(GFFMHPMPOKP, FCBEAKBJOBE);
	}

	static ::System::Void NKFKKPDHIOK(::Foundation::Unreal::FTransform3D& PENADKMHHOH, ::Foundation::Unreal::FTransform3D& EKHAPECPCFE, ::System::Single PINOEPMCMDB)
	{
		return ((::System::Void(*)(::Foundation::Unreal::FTransform3D&, ::Foundation::Unreal::FTransform3D&, ::System::Single))((::PBYTE)hIl2Cpp + KLMJFJJLBOK_NKFKKPDHIOK_OFFSET))(PENADKMHHOH, EKHAPECPCFE, PINOEPMCMDB);
	}

	static ::System::Void PBDKKEODFLN(::PGGEONHICPN* HBJOMBHDEDL, ::System::Int32& BIOCAHKFBAA, ::UnityEngine::Animator* OMAKEFHEICM, ::MoleMole::Photo::Skeleton* CCFKLDBOFHO, ::Foundation::NativeMemoryBuilder* EGCKBJEDPEB, ::System::Span_1_9011FAD97750D224<::Foundation::NativeMemoryRequestHandle> KFDENPFLIEI)
	{
		return ((::System::Void(*)(::PGGEONHICPN*, ::System::Int32&, ::UnityEngine::Animator*, ::MoleMole::Photo::Skeleton*, ::Foundation::NativeMemoryBuilder*, ::System::Span_1_9011FAD97750D224<::Foundation::NativeMemoryRequestHandle>))((::PBYTE)hIl2Cpp + KLMJFJJLBOK_PBDKKEODFLN_OFFSET))(HBJOMBHDEDL, BIOCAHKFBAA, OMAKEFHEICM, CCFKLDBOFHO, EGCKBJEDPEB, KFDENPFLIEI);
	}
};
