#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/MaskOption.h"

namespace System { class Object; }

#define ADF9F77737A0FEAC_A0725F718D47907C_OFFSET UNITYSDK_OFFSET(0xAA58C10)
#define ADF9F77737A0FEAC_A5F1AB717EA3AF57_1_OFFSET UNITYSDK_OFFSET(0xAA58BF0)
#define ADF9F77737A0FEAC_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0xAA58BC0)
#define ADF9F77737A0FEAC__CTOR_OFFSET UNITYSDK_OFFSET(0xAA58C40)

inline static constexpr unsigned int ADF9F77737A0FEAC_TypeDefinitionIndex = 3872;

struct alignas(4) ADF9F77737A0FEAC
{
	::miHoYo::HYG::MaskOption FE1169BB4656CCA2; // 0x10
	::System::Boolean AA16CC575B9ABAFB; // 0x14
	::System::Byte _padding0[0x3];
	::System::Int32 E9116CB29DFB09A4; // 0x18

	::System::Void _ctor(::miHoYo::HYG::MaskOption EBBA69AD7497DDF0, ::System::Boolean A3B295F84D49AC5D, ::System::Int32 A568E3AA434E06E5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MaskOption, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + ADF9F77737A0FEAC__CTOR_OFFSET))(this, EBBA69AD7497DDF0, A3B295F84D49AC5D, A568E3AA434E06E5);
	}

	::System::Boolean A5F1AB717EA3AF57(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ADF9F77737A0FEAC_A5F1AB717EA3AF57_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Int32 A0725F718D47907C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADF9F77737A0FEAC_A0725F718D47907C_OFFSET))(this);
	}

	/*
	::System::Boolean A5F1AB717EA3AF57_1(::ADF9F77737A0FEAC EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::ADF9F77737A0FEAC))((::PBYTE)hIl2Cpp + ADF9F77737A0FEAC_A5F1AB717EA3AF57_1_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/
};
