#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNKLKPDDMFO.h"

class BMMKEEOHAPK;
class IMGMKMLBKPO;
namespace MoleMole { class SceneObjectStateWidget; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AOLAKMLEODK_ACEMGJFNEDH_OFFSET UNITYSDK_OFFSET(0x199568D0)
#define AOLAKMLEODK__CTOR_OFFSET UNITYSDK_OFFSET(0x19956740)

inline static constexpr unsigned int AOLAKMLEODK_TypeDefinitionIndex = 97108;

class AOLAKMLEODK : public ::HNKLKPDDMFO
{
public:
	::System::Collections::Generic::List_1<::MoleMole::SceneObjectStateWidget*>* JDECNKLJCAB; // 0x20
	::IMGMKMLBKPO* IEJLBIJKPOK; // 0x28
	::System::Int32 GFGPPCOMFLM; // 0x30
	::System::Int32 HPJMPDLHEOF; // 0x34

	::System::Void _ctor(::System::Int32 HPJMPDLHEOF, ::BMMKEEOHAPK* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::BMMKEEOHAPK*))((::PBYTE)hIl2Cpp + AOLAKMLEODK__CTOR_OFFSET))(this, HPJMPDLHEOF, FJMKJNLDGLJ);
	}

	::System::Void ACEMGJFNEDH(::System::Int32 KFEGJCOBJOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AOLAKMLEODK_ACEMGJFNEDH_OFFSET))(this, KFEGJCOBJOE);
	}
};
