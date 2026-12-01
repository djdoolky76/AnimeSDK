#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHIPALIMFKN.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define CKFLIMGEMKL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1961B620)
#define CKFLIMGEMKL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1961B970)
#define CKFLIMGEMKL_CEMCPMDEBIB_OFFSET UNITYSDK_OFFSET(0x1961B7F0)
#define CKFLIMGEMKL_MONMPHFGNHC_OFFSET UNITYSDK_OFFSET(0x1961B7D0)
#define CKFLIMGEMKL_OGIFEAGEPBP_OFFSET UNITYSDK_OFFSET(0x1961B800)
#define CKFLIMGEMKL_PDGHNKHPCIK_OFFSET UNITYSDK_OFFSET(0x1961B7E0)
#define CKFLIMGEMKL__CTOR_OFFSET UNITYSDK_OFFSET(0x1961B810)

inline static constexpr unsigned int CKFLIMGEMKL_TypeDefinitionIndex = 93072;

class CKFLIMGEMKL : public ::HHIPALIMFKN
{
public:
	::KELKHOPINGK_1<::System::Int32>* GHECFHGIFMH; // 0x18
	::PALBHFKANAL_1<::System::String*>* CHCPDECLCFB; // 0x20
	::KELKHOPINGK_1<::UnityEngine::Vector3>* MHLILJEPIAO; // 0x28
	::KELKHOPINGK_1<::System::Single>* PCDPHDAMJPA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFLIMGEMKL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFLIMGEMKL_BHFHBKGLGOL_OFFSET))(this);
	}

	::PALBHFKANAL_1<::System::String*>* MONMPHFGNHC()
	{
		return ((::PALBHFKANAL_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFLIMGEMKL_MONMPHFGNHC_OFFSET))(this);
	}

	::KELKHOPINGK_1<::UnityEngine::Vector3>* PDGHNKHPCIK()
	{
		return ((::KELKHOPINGK_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFLIMGEMKL_PDGHNKHPCIK_OFFSET))(this);
	}

	::KELKHOPINGK_1<::System::Single>* CEMCPMDEBIB()
	{
		return ((::KELKHOPINGK_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFLIMGEMKL_CEMCPMDEBIB_OFFSET))(this);
	}

	::KELKHOPINGK_1<::System::Int32>* OGIFEAGEPBP()
	{
		return ((::KELKHOPINGK_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFLIMGEMKL_OGIFEAGEPBP_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFLIMGEMKL_BNAEBGCGAEL_OFFSET))(this);
	}
};
