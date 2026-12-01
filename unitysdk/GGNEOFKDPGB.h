#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Nullable_1.h"

class DMDLLHJPGAA;
namespace System { class Action; }

#define GGNEOFKDPGB_BBDEHHLGMBG_OFFSET UNITYSDK_OFFSET(0x138C01D0)
#define GGNEOFKDPGB_BJKKEKLACIN_OFFSET UNITYSDK_OFFSET(0x138BFE40)
#define GGNEOFKDPGB_CKKNEHNFPEI_OFFSET UNITYSDK_OFFSET(0x138C0120)
#define GGNEOFKDPGB_MAIEJJMMMKB_OFFSET UNITYSDK_OFFSET(0x138C0050)
#define GGNEOFKDPGB_NPNGDAFOPIM_OFFSET UNITYSDK_OFFSET(0x138C0270)
#define GGNEOFKDPGB_OFBMGLFMOEM_OFFSET UNITYSDK_OFFSET(0x138C0090)
#define GGNEOFKDPGB__CCTOR_OFFSET UNITYSDK_OFFSET(0x138BFDC0)

inline static constexpr unsigned int GGNEOFKDPGB_TypeDefinitionIndex = 58686;

class GGNEOFKDPGB : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_EGEIOAMFCLF()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GGNEOFKDPGB_TypeDefinitionIndex)->GetStaticField(0xD800);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_NPIFDNJFOBB()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GGNEOFKDPGB_TypeDefinitionIndex)->GetStaticField(0xD808);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_DCIPEHHCEII()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GGNEOFKDPGB_TypeDefinitionIndex)->GetStaticField(0xD810);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_EGHCEPBNFAF()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GGNEOFKDPGB_TypeDefinitionIndex)->GetStaticField(0xD818);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGNEOFKDPGB__CCTOR_OFFSET))();
	}

	static ::System::Boolean BJKKEKLACIN(::DMDLLHJPGAA* FAKOBNJCFFK, ::System::Action* MDFAIANHGHH, ::System::Action* LMOLEJJHCPE, ::System::Action* OKPPJOCFAAD)
	{
		return ((::System::Boolean(*)(::DMDLLHJPGAA*, ::System::Action*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_BJKKEKLACIN_OFFSET))(FAKOBNJCFFK, MDFAIANHGHH, LMOLEJJHCPE, OKPPJOCFAAD);
	}

	static ::System::Void MAIEJJMMMKB(::System::Int32 BKJAMCGFJKH)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_MAIEJJMMMKB_OFFSET))(BKJAMCGFJKH);
	}

	static ::Cysharp::Threading::Tasks::UniTask OFBMGLFMOEM(::System::Int32 KIIBMJHNODP)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::System::Int32))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_OFBMGLFMOEM_OFFSET))(KIIBMJHNODP);
	}

	static ::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> CKKNEHNFPEI(::System::Int32 BKJAMCGFJKH, ::System::Action* NBEDGNHLGNN)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_CKKNEHNFPEI_OFFSET))(BKJAMCGFJKH, NBEDGNHLGNN);
	}

	static ::Cysharp::Threading::Tasks::UniTask BBDEHHLGMBG(::System::Int32 CPIFJJMGHDM, ::System::Action* FIFFJNGNJFA)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_BBDEHHLGMBG_OFFSET))(CPIFJJMGHDM, FIFFJNGNJFA);
	}

	static ::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> NPNGDAFOPIM(::System::Int32 BKJAMCGFJKH, ::System::Nullable_1<::System::Int32> CPIFJJMGHDM, ::System::Nullable_1<::System::Int32> KIIBMJHNODP, ::System::Action* MIPPINNELNG, ::System::Action* FIFFJNGNJFA)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::System::Int32, ::System::Nullable_1<::System::Int32>, ::System::Nullable_1<::System::Int32>, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + GGNEOFKDPGB_NPNGDAFOPIM_OFFSET))(BKJAMCGFJKH, CPIFJJMGHDM, KIIBMJHNODP, MIPPINNELNG, FIFFJNGNJFA);
	}
};
