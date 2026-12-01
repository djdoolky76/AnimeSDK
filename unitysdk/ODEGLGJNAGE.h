#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FKFLBNICNDL.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ODEGLGJNAGE_BACKNFAGOBJ_OFFSET UNITYSDK_OFFSET(0x20E9B960)
#define ODEGLGJNAGE_BGBINEDBMJH_OFFSET UNITYSDK_OFFSET(0x20E9C070)
#define ODEGLGJNAGE_BKCJPMGONHF_OFFSET UNITYSDK_OFFSET(0x20E9B840)
#define ODEGLGJNAGE_ENPHKLLONCF_OFFSET UNITYSDK_OFFSET(0x20E9BA80)
#define ODEGLGJNAGE_LICAPECJOMA_OFFSET UNITYSDK_OFFSET(0x20E9BC00)

inline static constexpr unsigned int ODEGLGJNAGE_TypeDefinitionIndex = 29724;

class ODEGLGJNAGE : public ::System::Object
{
public:
	static ::System::Int32 BKCJPMGONHF(::Il2CppArray<::System::UInt16>* IHLDAGIKMKN, ::System::UInt16 BJAILJDFAJA, ::System::Span_1_9011FAD97750D224<::System::UInt16> BBGNJKEAEIB)
	{
		return ((::System::Int32(*)(::Il2CppArray<::System::UInt16>*, ::System::UInt16, ::System::Span_1_9011FAD97750D224<::System::UInt16>))((::PBYTE)hIl2Cpp + ODEGLGJNAGE_BKCJPMGONHF_OFFSET))(IHLDAGIKMKN, BJAILJDFAJA, BBGNJKEAEIB);
	}

	static ::FKFLBNICNDL BACKNFAGOBJ(::System::Collections::Generic::List_1<::System::UInt16>* NPOMPLJFLFB, ::Il2CppArray<::System::UInt16>* IHLDAGIKMKN, ::System::UInt16 MGBAACIFNIH, ::System::UInt16 EKLIIANJJLM)
	{
		return ((::FKFLBNICNDL(*)(::System::Collections::Generic::List_1<::System::UInt16>*, ::Il2CppArray<::System::UInt16>*, ::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + ODEGLGJNAGE_BACKNFAGOBJ_OFFSET))(NPOMPLJFLFB, IHLDAGIKMKN, MGBAACIFNIH, EKLIIANJJLM);
	}

	static ::FKFLBNICNDL LICAPECJOMA(::System::Collections::Generic::List_1<::System::UInt16>* NPOMPLJFLFB, ::Il2CppArray<::System::UInt16>* IHLDAGIKMKN, ::Il2CppArray<::System::Byte>* ABGMKCABHJE, ::System::UInt16 GMGEOBPPMPG, ::System::UInt16 EKLIIANJJLM)
	{
		return ((::FKFLBNICNDL(*)(::System::Collections::Generic::List_1<::System::UInt16>*, ::Il2CppArray<::System::UInt16>*, ::Il2CppArray<::System::Byte>*, ::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + ODEGLGJNAGE_LICAPECJOMA_OFFSET))(NPOMPLJFLFB, IHLDAGIKMKN, ABGMKCABHJE, GMGEOBPPMPG, EKLIIANJJLM);
	}

	static ::FKFLBNICNDL ENPHKLLONCF(::System::Int32 MGCHIPOCFEC, ::System::Int32 PLKLDCKINMA, ::System::String* GAOKKAEKNOE)
	{
		return ((::FKFLBNICNDL(*)(::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + ODEGLGJNAGE_ENPHKLLONCF_OFFSET))(MGCHIPOCFEC, PLKLDCKINMA, GAOKKAEKNOE);
	}

	static ::System::UInt16 BGBINEDBMJH(::Il2CppArray<::System::UInt16>* IHLDAGIKMKN, ::Il2CppArray<::System::Byte>* ABGMKCABHJE, ::System::UInt16 PCFDCCAFEGO, ::System::UInt16 MDIDIAOPKEI)
	{
		return ((::System::UInt16(*)(::Il2CppArray<::System::UInt16>*, ::Il2CppArray<::System::Byte>*, ::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + ODEGLGJNAGE_BGBINEDBMJH_OFFSET))(IHLDAGIKMKN, ABGMKCABHJE, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
