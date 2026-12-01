#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ABNJADNDGCB;
class JAIDAAPFAGC;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OCHJPJOEBIP_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1D848230)
#define OCHJPJOEBIP_DJOOBGJJFGD_OFFSET UNITYSDK_OFFSET(0x1D847BD0)
#define OCHJPJOEBIP_EOLPEEGLJBB_OFFSET UNITYSDK_OFFSET(0x1D8483F0)
#define OCHJPJOEBIP_GBILBFGPJGN_1_OFFSET UNITYSDK_OFFSET(0x1D848490)
#define OCHJPJOEBIP_HCLGJDGJEHB_OFFSET UNITYSDK_OFFSET(0x1D8207D0)
#define OCHJPJOEBIP_JEIMHGIFJJJ_OFFSET UNITYSDK_OFFSET(0x1D848360)
#define OCHJPJOEBIP_KKLEHDMOAHJ_OFFSET UNITYSDK_OFFSET(0x1D8482B0)
#define OCHJPJOEBIP_LHBDAFOLPMD_OFFSET UNITYSDK_OFFSET(0x1D848140)
#define OCHJPJOEBIP_NKIBCEOBBIC_OFFSET UNITYSDK_OFFSET(0x1D848190)
#define OCHJPJOEBIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8205E0)

inline static constexpr unsigned int OCHJPJOEBIP_TypeDefinitionIndex = 88984;

class OCHJPJOEBIP : public ::System::Object
{
public:
	static ::OCHJPJOEBIP** StaticGet_PBBDJDMEHJF()
	{
		return (::OCHJPJOEBIP**)Il2CppClass::FromTypeDefinitionIndex(OCHJPJOEBIP_TypeDefinitionIndex)->GetStaticField(0x4E8B0);
	}
	::System::Action* ECDJIBLCIGM; // 0x10
	::System::Collections::Generic::List_1<::JAIDAAPFAGC*>* FNFCBKLFFCN; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::ABNJADNDGCB*>* PFCMLHOHCJP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_1<::JAIDAAPFAGC*>*>* PJHBDFCNKOA; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* KAEIKOAILIJ; // 0x30
	::System::Int32 NLKDLNMEPAE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHJPJOEBIP__CTOR_OFFSET))(this);
	}

	::System::Int32 DJOOBGJJFGD(::System::String* IEIMHMKLJFC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OCHJPJOEBIP_DJOOBGJJFGD_OFFSET))(this, IEIMHMKLJFC);
	}

	::System::Int32 LHBDAFOLPMD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHJPJOEBIP_LHBDAFOLPMD_OFFSET))(this);
	}

	::System::Void HCLGJDGJEHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHJPJOEBIP_HCLGJDGJEHB_OFFSET))(this);
	}

	static ::System::Void NKIBCEOBBIC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OCHJPJOEBIP_NKIBCEOBBIC_OFFSET))();
	}

	::System::Void KKLEHDMOAHJ(::System::Action* CDOCDOKIGAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + OCHJPJOEBIP_KKLEHDMOAHJ_OFFSET))(this, CDOCDOKIGAA);
	}

	static ::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OCHJPJOEBIP_CIMGJNBCKKP_OFFSET))();
	}

	::ABNJADNDGCB* JEIMHGIFJJJ(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ABNJADNDGCB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OCHJPJOEBIP_JEIMHGIFJJJ_OFFSET))(this, BIOCAHKFBAA);
	}

	static ::OCHJPJOEBIP* EOLPEEGLJBB()
	{
		return ((::OCHJPJOEBIP*(*)())((::PBYTE)hIl2Cpp + OCHJPJOEBIP_EOLPEEGLJBB_OFFSET))();
	}

	::JAIDAAPFAGC* GBILBFGPJGN_1(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JAIDAAPFAGC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OCHJPJOEBIP_GBILBFGPJGN_1_OFFSET))(this, BIOCAHKFBAA);
	}
};
