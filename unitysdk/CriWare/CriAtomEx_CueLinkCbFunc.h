#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/CriWare/CriAtomEx_CueLinkInfo.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define CRIWARE_CRIATOMEX_CUELINKCBFUNC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD912D20)
#define CRIWARE_CRIATOMEX_CUELINKCBFUNC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD912D90)
#define CRIWARE_CRIATOMEX_CUELINKCBFUNC_INVOKE_OFFSET UNITYSDK_OFFSET(0xD912D10)
#define CRIWARE_CRIATOMEX_CUELINKCBFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0xD912CA0)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomEx_CueLinkCbFunc_TypeDefinitionIndex = 57327;

	class CriAtomEx_CueLinkCbFunc : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX_CUELINKCBFUNC__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::CriWare::CriAtomEx_CueLinkInfo& B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriAtomEx_CueLinkInfo&))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX_CUELINKCBFUNC_INVOKE_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::IAsyncResult* BeginInvoke(::CriWare::CriAtomEx_CueLinkInfo& B3024CD6CFE45067, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::CriWare::CriAtomEx_CueLinkInfo&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX_CUELINKCBFUNC_BEGININVOKE_OFFSET))(this, B3024CD6CFE45067, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::CriWare::CriAtomEx_CueLinkInfo& B3024CD6CFE45067, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriAtomEx_CueLinkInfo&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEX_CUELINKCBFUNC_ENDINVOKE_OFFSET))(this, B3024CD6CFE45067, EA4F97DD668BF1E6);
		}
	};
}
