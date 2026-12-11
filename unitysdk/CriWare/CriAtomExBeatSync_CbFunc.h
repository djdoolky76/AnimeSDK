#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/CriWare/CriAtomExBeatSync_Info.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define CRIWARE_CRIATOMEXBEATSYNC_CBFUNC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD948D30)
#define CRIWARE_CRIATOMEXBEATSYNC_CBFUNC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD948DA0)
#define CRIWARE_CRIATOMEXBEATSYNC_CBFUNC_INVOKE_OFFSET UNITYSDK_OFFSET(0xD948D20)
#define CRIWARE_CRIATOMEXBEATSYNC_CBFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0xD948CB0)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomExBeatSync_CbFunc_TypeDefinitionIndex = 57505;

	class CriAtomExBeatSync_CbFunc : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXBEATSYNC_CBFUNC__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::CriWare::CriAtomExBeatSync_Info& B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriAtomExBeatSync_Info&))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXBEATSYNC_CBFUNC_INVOKE_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::IAsyncResult* BeginInvoke(::CriWare::CriAtomExBeatSync_Info& B3024CD6CFE45067, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::CriWare::CriAtomExBeatSync_Info&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXBEATSYNC_CBFUNC_BEGININVOKE_OFFSET))(this, B3024CD6CFE45067, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::CriWare::CriAtomExBeatSync_Info& B3024CD6CFE45067, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriAtomExBeatSync_Info&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXBEATSYNC_CBFUNC_ENDINVOKE_OFFSET))(this, B3024CD6CFE45067, EA4F97DD668BF1E6);
		}
	};
}
