#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJPPBBHIOAB.h"
#include "unitysdk/FAAPKNNHKGJ.h"

class MFHMPJLAHCH;
class MFMJJPPCBLI;
class MOMHHDPCPKM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HGCPKODCBNL_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F7FA480)
#define HGCPKODCBNL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1F7FA620)
#define HGCPKODCBNL_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x1F7FA6C0)
#define HGCPKODCBNL_PEPDGPPPFLF_OFFSET UNITYSDK_OFFSET(0x1F7FAEE0)
#define HGCPKODCBNL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F7FA380)

inline static constexpr unsigned int HGCPKODCBNL_TypeDefinitionIndex = 98679;

class HGCPKODCBNL : public ::LJPPBBHIOAB
{
public:
	::System::Collections::Generic::List_1<::MOMHHDPCPKM*>* MDCLEJCBKKG; // 0x148
	::System::Collections::Generic::List_1<::MOMHHDPCPKM*>* EMCCPIPOKPE; // 0x150

	::System::Void _ctor(::FAAPKNNHKGJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FAAPKNNHKGJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HGCPKODCBNL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::MFHMPJLAHCH* FNDHFCCDCMI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MFHMPJLAHCH*))((::PBYTE)hIl2Cpp + HGCPKODCBNL_LMAINHEKGPH_OFFSET))(this, FNDHFCCDCMI);
	}

	::System::Collections::Generic::List_1<::MOMHHDPCPKM*>* PEPDGPPPFLF(::System::UInt32 KDDPLIMDCJG)
	{
		return ((::System::Collections::Generic::List_1<::MOMHHDPCPKM*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HGCPKODCBNL_PEPDGPPPFLF_OFFSET))(this, KDDPLIMDCJG);
	}

	::System::Boolean OOEFFNHLOAH(::MFHMPJLAHCH* FNDHFCCDCMI, ::Il2CppArray<::System::String*>* FKFMBAMIJIH, ::System::Collections::Generic::List_1<::MOMHHDPCPKM*>* KFJKEJKNNDA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MFHMPJLAHCH*, ::Il2CppArray<::System::String*>*, ::System::Collections::Generic::List_1<::MOMHHDPCPKM*>*))((::PBYTE)hIl2Cpp + HGCPKODCBNL_OOEFFNHLOAH_OFFSET))(this, FNDHFCCDCMI, FKFMBAMIJIH, KFJKEJKNNDA);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCPKODCBNL_OCBKAGJIFII_OFFSET))(this);
	}
};
