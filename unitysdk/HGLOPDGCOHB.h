#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole { class DownloadFileInfo; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define HGLOPDGCOHB_FKEKFGDKBFL_OFFSET UNITYSDK_OFFSET(0x173DF710)
#define HGLOPDGCOHB__CTOR_1_OFFSET UNITYSDK_OFFSET(0x173DF680)
#define HGLOPDGCOHB__CTOR_OFFSET UNITYSDK_OFFSET(0x173DF5F0)

inline static constexpr unsigned int HGLOPDGCOHB_TypeDefinitionIndex = 69965;

class HGLOPDGCOHB
{
public:
	::System::Void _ctor(::System::Int32 OMNGCBKIHNC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HGLOPDGCOHB__CTOR_OFFSET))(this, OMNGCBKIHNC);
	}

	::System::Void _ctor_1(::System::Collections::Generic::IDictionary_2<::System::String*, ::MoleMole::DownloadFileInfo*>* PCAHINLOHOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::MoleMole::DownloadFileInfo*>*))((::PBYTE)hIl2Cpp + HGLOPDGCOHB__CTOR_1_OFFSET))(this, PCAHINLOHOL);
	}

	static ::HGLOPDGCOHB* FKEKFGDKBFL(::System::Collections::Generic::IEnumerable_1<::MoleMole::DownloadFileInfo*>*& BNHLDHNPKJA)
	{
		return ((::HGLOPDGCOHB*(*)(::System::Collections::Generic::IEnumerable_1<::MoleMole::DownloadFileInfo*>*&))((::PBYTE)hIl2Cpp + HGLOPDGCOHB_FKEKFGDKBFL_OFFSET))(BNHLDHNPKJA);
	}
};
