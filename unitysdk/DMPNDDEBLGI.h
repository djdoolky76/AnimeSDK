#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FEFBGDKAOMI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DMPNDDEBLGI_DAADJDDOGBG_OFFSET UNITYSDK_OFFSET(0x16D20F60)
#define DMPNDDEBLGI_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x16D210C0)
#define DMPNDDEBLGI_OOBNEJHGMOO_OFFSET UNITYSDK_OFFSET(0x16D21160)
#define DMPNDDEBLGI__CCTOR_OFFSET UNITYSDK_OFFSET(0x16D20F20)

inline static constexpr unsigned int DMPNDDEBLGI_TypeDefinitionIndex = 88408;

class DMPNDDEBLGI : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_MABFOALNLBO()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(DMPNDDEBLGI_TypeDefinitionIndex)->GetStaticField(0x141E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DMPNDDEBLGI__CCTOR_OFFSET))();
	}

	static ::System::Void DAADJDDOGBG(::FEFBGDKAOMI* PGOHHIJFBPC, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* FEJGHKDKIIL, ::System::Int32 IDKJKOHMILL)
	{
		return ((::System::Void(*)(::FEFBGDKAOMI*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Int32))((::PBYTE)hIl2Cpp + DMPNDDEBLGI_DAADJDDOGBG_OFFSET))(PGOHHIJFBPC, FEJGHKDKIIL, IDKJKOHMILL);
	}

	static ::System::Void FOLMBAAKEGP(::FEFBGDKAOMI* PGOHHIJFBPC)
	{
		return ((::System::Void(*)(::FEFBGDKAOMI*))((::PBYTE)hIl2Cpp + DMPNDDEBLGI_FOLMBAAKEGP_OFFSET))(PGOHHIJFBPC);
	}

	static ::Cysharp::Threading::Tasks::UniTaskVoid OOBNEJHGMOO(::FEFBGDKAOMI* PGOHHIJFBPC)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::FEFBGDKAOMI*))((::PBYTE)hIl2Cpp + DMPNDDEBLGI_OOBNEJHGMOO_OFFSET))(PGOHHIJFBPC);
	}
};
