#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DNDLHMIOHHI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17081A30)
#define DNDLHMIOHHI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x170825B0)
#define DNDLHMIOHHI_EEABCMAOHGL_OFFSET UNITYSDK_OFFSET(0x17081E30)
#define DNDLHMIOHHI_HKKBPBGHKNH_OFFSET UNITYSDK_OFFSET(0x17081FC0)
#define DNDLHMIOHHI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17081BE0)
#define DNDLHMIOHHI__CTOR_OFFSET UNITYSDK_OFFSET(0x17082450)

inline static constexpr unsigned int DNDLHMIOHHI_TypeDefinitionIndex = 67008;

class DNDLHMIOHHI : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* KNCLHKKCFDC; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x20
	::KELKHOPINGK_1<::System::Boolean>* KBEDECKEPEJ; // 0x28
	::KELKHOPINGK_1<::System::Boolean>* CHJDHLIGHOB; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDLHMIOHHI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDLHMIOHHI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DNDLHMIOHHI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	static ::System::Boolean EEABCMAOHGL(::Foundation::ViewObject::ViewObjectHandle IBDBFADMNFJ, ::System::Int32& KMDKCAEJDLN, ::System::Int32& EIFNAENIHOD, ::System::Collections::Generic::IReadOnlyList_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*& EFLDMFCPIEJ, ::System::Collections::Generic::IReadOnlyList_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*& BHKOGJACGMD, ::System::Boolean& POOLDGIFMBH)
	{
		return ((::System::Boolean(*)(::Foundation::ViewObject::ViewObjectHandle, ::System::Int32&, ::System::Int32&, ::System::Collections::Generic::IReadOnlyList_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*&, ::System::Collections::Generic::IReadOnlyList_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*&, ::System::Boolean&))((::PBYTE)hIl2Cpp + DNDLHMIOHHI_EEABCMAOHGL_OFFSET))(IBDBFADMNFJ, KMDKCAEJDLN, EIFNAENIHOD, EFLDMFCPIEJ, BHKOGJACGMD, POOLDGIFMBH);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDLHMIOHHI_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::System::Boolean HKKBPBGHKNH(::System::Collections::Generic::IReadOnlyList_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*& EFLDMFCPIEJ, ::System::Boolean POOLDGIFMBH)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IReadOnlyList_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*&, ::System::Boolean))((::PBYTE)hIl2Cpp + DNDLHMIOHHI_HKKBPBGHKNH_OFFSET))(EFLDMFCPIEJ, POOLDGIFMBH);
	}
};
