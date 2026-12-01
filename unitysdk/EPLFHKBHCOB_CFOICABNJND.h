#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPLFHKBHCOB_NHOEOFEBAII;
namespace System { template <typename T1, typename T2> class Func_2; }

#define EPLFHKBHCOB_CFOICABNJND_BJJJOFILCPE_OFFSET UNITYSDK_OFFSET(0x1732A6A0)
#define EPLFHKBHCOB_CFOICABNJND_CLOGFDCEMNB_OFFSET UNITYSDK_OFFSET(0x1732A6E0)
#define EPLFHKBHCOB_CFOICABNJND_KACBGKOLPHI_OFFSET UNITYSDK_OFFSET(0x1732A6B0)
#define EPLFHKBHCOB_CFOICABNJND__CTOR_OFFSET UNITYSDK_OFFSET(0x1732A690)

inline static constexpr unsigned int EPLFHKBHCOB_CFOICABNJND_TypeDefinitionIndex = 51471;

class EPLFHKBHCOB_CFOICABNJND : public ::System::Object
{
public:
	::System::Func_2<::System::Int32, ::System::Boolean>* CCGLIINOLOE; // 0x10
	::System::Int32 BNMAEBKLLCC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_CFOICABNJND__CTOR_OFFSET))(this);
	}

	::System::Boolean BJJJOFILCPE(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_CFOICABNJND_BJJJOFILCPE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean KACBGKOLPHI(::EPLFHKBHCOB_NHOEOFEBAII* INMFDJKFBCJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPLFHKBHCOB_NHOEOFEBAII*))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_CFOICABNJND_KACBGKOLPHI_OFFSET))(this, INMFDJKFBCJ);
	}

	::System::Boolean CLOGFDCEMNB(::EPLFHKBHCOB_NHOEOFEBAII* INMFDJKFBCJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPLFHKBHCOB_NHOEOFEBAII*))((::PBYTE)hIl2Cpp + EPLFHKBHCOB_CFOICABNJND_CLOGFDCEMNB_OFFSET))(this, INMFDJKFBCJ);
	}
};
