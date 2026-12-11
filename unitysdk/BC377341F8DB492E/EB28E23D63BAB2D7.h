#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class F0DEC767047ED33D;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define BC377341F8DB492E_EB28E23D63BAB2D7_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xA0258F0)
#define BC377341F8DB492E_EB28E23D63BAB2D7_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xA025910)
#define BC377341F8DB492E_EB28E23D63BAB2D7_INVOKE_OFFSET UNITYSDK_OFFSET(0xA0258E0)
#define BC377341F8DB492E_EB28E23D63BAB2D7__CTOR_OFFSET UNITYSDK_OFFSET(0xA0257C0)

namespace BC377341F8DB492E
{
	inline static constexpr unsigned int EB28E23D63BAB2D7_TypeDefinitionIndex = 23714;

	class EB28E23D63BAB2D7 : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + BC377341F8DB492E_EB28E23D63BAB2D7__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::F0DEC767047ED33D* B6CE35BBFE411141)
		{
			return ((::System::Boolean(*)(::PVOID, ::F0DEC767047ED33D*))((::PBYTE)hIl2Cpp + BC377341F8DB492E_EB28E23D63BAB2D7_INVOKE_OFFSET))(this, B6CE35BBFE411141);
		}

		::System::IAsyncResult* BeginInvoke(::F0DEC767047ED33D* B6CE35BBFE411141, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::F0DEC767047ED33D*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + BC377341F8DB492E_EB28E23D63BAB2D7_BEGININVOKE_OFFSET))(this, B6CE35BBFE411141, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + BC377341F8DB492E_EB28E23D63BAB2D7_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
