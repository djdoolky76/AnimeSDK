#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define FD87FF82819467D2_BE33C7EB7F2F7184_OFFSET UNITYSDK_OFFSET(0xA4AC100)
#define FD87FF82819467D2_E9A1B24DBCF928AF_OFFSET UNITYSDK_OFFSET(0xA4AC1E0)
#define FD87FF82819467D2_F0B2BE028256B595_OFFSET UNITYSDK_OFFSET(0xA4AC1D0)
#define FD87FF82819467D2__CTOR_OFFSET UNITYSDK_OFFSET(0xA4AC2B0)

inline static constexpr unsigned int FD87FF82819467D2_TypeDefinitionIndex = 25056;

class FD87FF82819467D2 : public ::System::Object
{
public:
	::System::Func_1<::System::Single>* EBEE0553C0256DF8; // 0x10
	::System::Func_1<::System::Single>* B4F654B6379DBFF9; // 0x18

	::System::Void _ctor(::System::Func_1<::System::Single>* AB56FD93AED35B04, ::System::Func_1<::System::Single>* F1DE91B3D35D6C97)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Single>*, ::System::Func_1<::System::Single>*))((::PBYTE)hIl2Cpp + FD87FF82819467D2__CTOR_OFFSET))(this, AB56FD93AED35B04, F1DE91B3D35D6C97);
	}

	::System::Boolean BE33C7EB7F2F7184(::System::Single F33924C0975F2171)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FD87FF82819467D2_BE33C7EB7F2F7184_OFFSET))(this, F33924C0975F2171);
	}

	::System::Boolean F0B2BE028256B595()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FD87FF82819467D2_F0B2BE028256B595_OFFSET))(this);
	}

	::System::Boolean E9A1B24DBCF928AF(::System::Single A216CCBD7ACAF187)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FD87FF82819467D2_E9A1B24DBCF928AF_OFFSET))(this, A216CCBD7ACAF187);
	}
};
