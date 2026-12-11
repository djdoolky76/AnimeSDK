#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace miHoYo::HYG::Dyeing { class ColorBlockData; }

#define BCC4BC92C1F5B98C_B49719F945150AA1_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8ACACD0)
#define BCC4BC92C1F5B98C_B49719F945150AA1_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8ACAD40)
#define BCC4BC92C1F5B98C_B49719F945150AA1_INVOKE_OFFSET UNITYSDK_OFFSET(0x8ACACC0)
#define BCC4BC92C1F5B98C_B49719F945150AA1__CTOR_OFFSET UNITYSDK_OFFSET(0x8ACAC50)

inline static constexpr unsigned int BCC4BC92C1F5B98C_B49719F945150AA1_TypeDefinitionIndex = 20442;

class BCC4BC92C1F5B98C_B49719F945150AA1 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + BCC4BC92C1F5B98C_B49719F945150AA1__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Boolean Invoke(::System::UInt32 E886F6473D2F6F7C, ::miHoYo::HYG::Dyeing::ColorBlockData*& F4CE6AF6A840A203)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Dyeing::ColorBlockData*&))((::PBYTE)hIl2Cpp + BCC4BC92C1F5B98C_B49719F945150AA1_INVOKE_OFFSET))(this, E886F6473D2F6F7C, F4CE6AF6A840A203);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt32 E886F6473D2F6F7C, ::miHoYo::HYG::Dyeing::ColorBlockData*& F4CE6AF6A840A203, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Dyeing::ColorBlockData*&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + BCC4BC92C1F5B98C_B49719F945150AA1_BEGININVOKE_OFFSET))(this, E886F6473D2F6F7C, F4CE6AF6A840A203, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Boolean EndInvoke(::miHoYo::HYG::Dyeing::ColorBlockData*& F4CE6AF6A840A203, ::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Dyeing::ColorBlockData*&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + BCC4BC92C1F5B98C_B49719F945150AA1_ENDINVOKE_OFFSET))(this, F4CE6AF6A840A203, EA4F97DD668BF1E6);
	}
};
